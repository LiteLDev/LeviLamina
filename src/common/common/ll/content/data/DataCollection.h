#pragma once

#include <algorithm>
#include <array>
#include <atomic>
#include <cassert>
#include <concepts>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>
#include <variant>
#include <vector>

#include "nlohmann/json.hpp"

#include "ll/api/Expected.h"
#include "ll/api/event/Event.h"
#include "ll/api/reflection/BorrowsText.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Reflection.h"
#include "ll/api/reflection/Serializer.h"
#include "ll/api/utils/StringUtils.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/RegistryEntry.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/platform/UUID.h"

class Level;

namespace ll::content {

namespace core {
class DataCollections;
}

template <Registrable T>
class DeferredRegister;

enum class DataSync : std::uint8_t {
    ServerOnly,
    Clients,
};

enum class DataStack : std::uint8_t {
    Top,
    All,
};

struct BehaviorPackInfo {
    ::mce::UUID  uuid;
    ::SemVersion version;
    std::string  name;
};

template <class T>
struct DataRecord {
    Identifier                              id;
    T                                       value;
    std::shared_ptr<BehaviorPackInfo const> pack;
    ::SemVersion                            sourceFormatVersion;
};

using JsonDataRecord = DataRecord<nlohmann::ordered_json>;

namespace detail {
LLNDAPI Expected<> checkDataVersion(::SemVersion const& version, ::SemVersion const& first);

LLNDAPI std::vector<std::size_t> deliveryOrder(std::span<Identifier const* const> ids, DataStack stack);

struct ClientKeys {
    static constexpr bool keepsAbsentFields = true;

    [[nodiscard]] std::string operator()(std::string_view name) const { return string_utils::toSnakeCase(name); }
};

template <class T>
[[nodiscard]] Expected<T> readDataValue(nlohmann::ordered_json const& document, bool isClientSide) {
    if constexpr (std::same_as<T, nlohmann::ordered_json>) {
        return document;
    } else {
        static_assert(
            !reflection::borrows_text_v<T, nlohmann::ordered_json>,
            "a data collection's values outlive the documents they're read from, so they can't hold a "
            "std::string_view: "
            "use std::string"
        );
        T    value{};
        auto read = isClientSide ? reflection::deserialize(value, document, ClientKeys{})
                                 : reflection::deserialize(value, document, reflection::AuthoredKeys{});
        if (!read) {
            return forwardError(read.error());
        }
        return value;
    }
}
} // namespace detail

template <class T>
class DataVersions {
public:
    explicit DataVersions(::SemVersion since) { mFormats.push_back({std::move(since), &detail::readDataValue<T>}); }

    template <std::invocable<T&&> F>
    [[nodiscard]] auto then(::SemVersion since, F upgrade) && {
        assert(mFormats.back().since < since);
        using Next = std::remove_cvref_t<std::invoke_result_t<F, T&&>>;
        DataVersions<Next> next;
        next.mFormats.reserve(mFormats.size() + 1);
        for (auto& format : mFormats) {
            next.mFormats.push_back(
                {std::move(format.since),
                 [read = std::move(format.read),
                  upgrade](nlohmann::ordered_json const& document, bool isClientSide) -> Expected<Next> {
                     auto value = read(document, isClientSide);
                     if (!value) {
                         return forwardError(value.error());
                     }
                     return std::invoke(upgrade, std::move(*value));
                 }}
            );
        }
        next.mFormats.push_back({std::move(since), &detail::readDataValue<Next>});
        return next;
    }

    [[nodiscard]] Expected<T>
    read(::SemVersion const& version, nlohmann::ordered_json const& document, bool isClientSide) const {
        auto const* format = &mFormats.front();
        if (auto supported = detail::checkDataVersion(version, format->since); !supported) {
            return forwardError(supported.error());
        }
        for (auto const& later : mFormats) {
            if (version < later.since) {
                break;
            }
            format = &later;
        }
        return format->read(document, isClientSide);
    }

private:
    template <class>
    friend class DataVersions;

    struct Format {
        ::SemVersion                                                    since;
        std::function<Expected<T>(nlohmann::ordered_json const&, bool)> read;
    };

    DataVersions() = default;

    std::vector<Format> mFormats;
};

class PackFolder {
public:
    [[nodiscard]] static constexpr bool isValid(std::string_view folder) noexcept {
        if (isSubpackPath(folder)) {
            return false;
        }
        for (;;) {
            auto const end  = folder.find('/');
            auto const name = folder.substr(0, end);
            if (name.empty() || name == "." || name == ".."
                || !std::ranges::all_of(name, Identifier::isNamespaceChar)) {
                return false;
            }
            if (end == std::string_view::npos) {
                return true;
            }
            folder.remove_prefix(end + 1);
        }
    }

    template <size_t N>
    consteval PackFolder(char const (&text)[N]) noexcept // NOLINT(google-explicit-constructor)
    : mText(text, N - 1) {
        if (!isValid(mText)) {
            if (isSubpackPath(mText)) {
                packFolderCannotStartWithTheSubpacksSegment();
            }
            folderIsNamesOfLowercaseLettersDigitsAndUnderscoreDashDotBetweenSlashesButNotDotOrDotDot();
        }
    }

    LLNDAPI static Expected<PackFolder> parse(std::string_view text LL_LIFETIMEBOUND);

    [[nodiscard]] constexpr std::string_view str() const noexcept { return mText; }

private:
    friend class DataCollection;

    constexpr explicit PackFolder(std::string_view text) noexcept : mText(text) {}

    [[nodiscard]] static constexpr bool isSubpackPath(std::string_view folder) noexcept {
        return folder.substr(0, folder.find('/')) == "subpacks";
    }

    static void packFolderCannotStartWithTheSubpacksSegment() noexcept;
    static void folderIsNamesOfLowercaseLettersDigitsAndUnderscoreDashDotBetweenSlashesButNotDotOrDotDot() noexcept;

    std::string_view mText;
};

struct DataCollectionOptions {
    PackFolder packFolder;
    DataSync   sync{DataSync::ServerOnly};
    DataStack  stack{DataStack::Top};
};

template <class T>
class DataSnapshot {
public:
    DataSnapshot() noexcept = default;

    explicit DataSnapshot(std::shared_ptr<std::vector<DataRecord<T>> const> records) noexcept
    : mRecords(std::move(records)) {}

    [[nodiscard]] bool isLoaded() const noexcept { return mRecords != nullptr; }

    [[nodiscard]] DataRecord<T> const* begin() const noexcept LL_LIFETIMEBOUND {
        return mRecords ? mRecords->data() : nullptr;
    }

    [[nodiscard]] DataRecord<T> const* end() const noexcept LL_LIFETIMEBOUND { return begin() + size(); }

    [[nodiscard]] std::size_t size() const noexcept { return mRecords ? mRecords->size() : 0; }

    [[nodiscard]] bool empty() const noexcept { return size() == 0; }

    [[nodiscard]] DataRecord<T> const& operator[](std::size_t index) const noexcept LL_LIFETIMEBOUND {
        return begin()[index];
    }

    [[nodiscard]] std::span<DataRecord<T> const> equalRange(Identifier const& id) const noexcept LL_LIFETIMEBOUND {
        auto const range = std::ranges::equal_range(begin(), end(), id, {}, &DataRecord<T>::id);
        return {range.begin(), range.end()};
    }

    [[nodiscard]] std::span<DataRecord<T> const> equalRange(std::string_view id) const LL_LIFETIMEBOUND {
        auto const read = Identifier::parse(id);
        return read ? equalRange(*read) : std::span<DataRecord<T> const>{};
    }

    [[nodiscard]] DataRecord<T> const* find(Identifier const& id) const noexcept LL_LIFETIMEBOUND {
        auto const range = equalRange(id);
        return range.empty() ? nullptr : &range.back();
    }

    [[nodiscard]] DataRecord<T> const* find(std::string_view id) const LL_LIFETIMEBOUND {
        auto const read = Identifier::parse(id);
        return read ? find(*read) : nullptr;
    }

private:
    std::shared_ptr<std::vector<DataRecord<T>> const> mRecords;
};

namespace detail {
struct DataReadFailure {
    std::size_t record;
    Error       error;
};

struct DataDelivery {
    std::shared_ptr<void const>  records;
    std::vector<std::size_t>     order;
    std::vector<DataReadFailure> failures;
};

class DataStore {
public:
    DataStore() = default;

    virtual ~DataStore() = default;

    [[nodiscard]] virtual DataDelivery read(std::vector<JsonDataRecord>& records, bool isClientSide) const = 0;

    [[nodiscard]] std::shared_ptr<void const> get(bool isClientSide) const noexcept {
        return mRecords[isClientSide].load(std::memory_order_acquire);
    }

    void set(bool isClientSide, std::shared_ptr<void const> records) noexcept {
        mRecords[isClientSide].store(std::move(records), std::memory_order_release);
    }

private:
    std::array<std::atomic<std::shared_ptr<void const>>, 2> mRecords;
};

template <class T>
class TypedDataStore final : public DataStore {
public:
    TypedDataStore(DataVersions<T> versions, DataStack stack) : mVersions(std::move(versions)), mStack(stack) {}

    [[nodiscard]] DataDelivery read(std::vector<JsonDataRecord>& records, bool isClientSide) const override {
        DataDelivery               delivery;
        std::vector<DataRecord<T>> typed;
        std::vector<std::size_t>   sources;
        typed.reserve(records.size());
        sources.reserve(records.size());
        for (std::size_t index = 0; index < records.size(); ++index) {
            auto& record = records[index];
            auto  value  = mVersions.read(record.sourceFormatVersion, record.value, isClientSide);
            if (!value) {
                delivery.failures.push_back({index, std::move(value.error())});
                continue;
            }
            if (isClientSide) {
                typed.push_back(
                    {std::move(record.id),
                     std::move(*value),
                     std::move(record.pack),
                     std::move(record.sourceFormatVersion)}
                );
            } else {
                typed.push_back({record.id, std::move(*value), record.pack, record.sourceFormatVersion});
            }
            sources.push_back(index);
        }
        std::vector<Identifier const*> ids;
        ids.reserve(typed.size());
        for (auto const& record : typed) {
            ids.push_back(&record.id);
        }
        auto const                 order = deliveryOrder(ids, mStack);
        std::vector<DataRecord<T>> delivered;
        delivered.reserve(order.size());
        delivery.order.reserve(order.size());
        for (auto index : order) {
            delivered.push_back(std::move(typed[index]));
            delivery.order.push_back(sources[index]);
        }
        delivery.records = std::make_shared<std::vector<DataRecord<T>> const>(std::move(delivered));
        return delivery;
    }

private:
    DataVersions<T> mVersions;
    DataStack       mStack;
};
} // namespace detail

class DataCollection {
public:
    [[nodiscard]] PackFolder getPackFolder() const noexcept LL_LIFETIMEBOUND { return PackFolder{mPackFolder}; }

    [[nodiscard]] DataSync getSync() const noexcept { return mSync; }

    [[nodiscard]] DataStack getStack() const noexcept { return mStack; }

private:
    friend core::DataCollections;
    friend RegistryTraits<DataCollection>;
    template <class>
    friend class DataCollectionHandle;

    DataCollection(DataCollectionOptions const& options, std::unique_ptr<detail::DataStore> store)
    : mPackFolder(options.packFolder.str()),
      mSync(options.sync),
      mStack(options.stack),
      mStore(std::move(store)) {}

    std::string                        mPackFolder;
    DataSync                           mSync;
    DataStack                          mStack;
    std::unique_ptr<detail::DataStore> mStore;
};

template <class T>
class DataCollectionHandle;

template <>
struct RegistryTraits<DataCollection> {
    static constexpr std::string_view Name = "levilamina:data_collection";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = DataCollection;

    template <class T>
    using Handle = DataCollectionHandle<T>;

    template <class T>
    static DataCollection define(DataCollectionOptions const& options, DataVersions<T> versions) {
        return DataCollection{options, std::make_unique<detail::TypedDataStore<T>>(std::move(versions), options.stack)};
    }

    template <class T>
    static DataCollection define(DataCollectionOptions const& options) {
        return define(options, DataVersions<T>(::SemVersion(1, 0, 0)));
    }
};

template <class T>
class DataCollectionHandle {
public:
    [[nodiscard]] Holder<DataCollection> const& getHolder() const noexcept { return mHolder; }

    [[nodiscard]] DataSnapshot<T> getSnapshot(::Level const& level) const {
        return getSnapshot(detail::isClientSide(level));
    }

    template <std::same_as<bool> Bool>
    [[nodiscard]] DataSnapshot<T> getSnapshot(Bool isClientSide) const {
        auto const* collection = mHolder.tryGetDefinition();
        if (!collection) {
            return {};
        }
        return DataSnapshot<T>{
            std::static_pointer_cast<std::vector<DataRecord<T>> const>(collection->mStore->get(isClientSide))
        };
    }

private:
    template <Registrable>
    friend class DeferredRegister;

    explicit DataCollectionHandle(Holder<DataCollection> holder) noexcept : mHolder(std::move(holder)) {}

    Holder<DataCollection> mHolder;
};

class DataCollectionsUpdatedEvent final : public event::Event {
public:
    constexpr explicit DataCollectionsUpdatedEvent(bool isClientSide) noexcept : mIsClientSide(isClientSide) {}

    [[nodiscard]] bool isClientSide() const noexcept { return mIsClientSide; }

private:
    bool mIsClientSide;
};

} // namespace ll::content
