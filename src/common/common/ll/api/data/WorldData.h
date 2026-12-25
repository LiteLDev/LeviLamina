#pragma once

#include <concepts>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <utility>

#include "ll/api/Expected.h"
#include "ll/api/base/Macro.h"
#include "ll/api/reflection/BorrowsText.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Reflection.h"
#include "ll/api/reflection/Serialization.h"

#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/nbt/CompoundTagVariant.h"
#include "mc/world/level/saveddata/SavedData.h"

class Level;

namespace ll::data {

namespace detail {

LLAPI void reportWorldData(std::string_view id, Error const& error) noexcept;

class WorldDataSlotBase : public ::SavedData {
public:
    std::optional<::CompoundTag> unread;

    [[nodiscard]] virtual Expected<::CompoundTag> write() const = 0;

    [[nodiscard]] Expected<::CompoundTag> savedTag() const {
        if (unread) {
            return *unread;
        }
        return write();
    }

    void serialize(::CompoundTag& tag) const final {
        if (auto data = savedTag()) {
            tag = *std::move(data);
        } else {
            reportWorldData(mId, data.error());
        }
    }
};

template <class T>
class WorldDataSlot final : public WorldDataSlotBase {
public:
    T value{};

    void deserialize(::CompoundTag const& tag) override {
        T read{};
        if (auto done = reflection::deserialize(read, CompoundTagVariant{tag}, reflection::SavedKeys{}); !done) {
            reportWorldData(mId, done.error());
            unread = tag;
            return;
        }
        value = std::move(read);
        unread.reset();
    }

    [[nodiscard]] Expected<::CompoundTag> write() const override {
        auto data = reflection::serialize<CompoundTagVariant>(value);
        if (!data) {
            return forwardError(data.error());
        }
        return std::move(data->template get<::CompoundTag>());
    }
};

class WorldDataBase {
public:
    WorldDataBase(WorldDataBase const&)            = delete;
    WorldDataBase& operator=(WorldDataBase const&) = delete;

    [[nodiscard]] std::string const& getId() const noexcept { return mId; }

protected:
    using MakeSlot = std::unique_ptr<WorldDataSlotBase> (*)();

    LLAPI WorldDataBase(std::string id, MakeSlot makeSlot);

    LLAPI ~WorldDataBase();

    LLNDAPI WorldDataSlotBase* find(::Level& level) const;

private:
    std::string mId;
    MakeSlot    mMakeSlot;
    bool        mUsable;
};

} // namespace detail

template <reflection::Reflectable T>
class WorldData final : public detail::WorldDataBase {
    static_assert(
        !reflection::borrows_text_v<T, CompoundTagVariant>,
        "a world value outlives the saved data it is read from, so it holds its text as std::string, not "
        "std::string_view"
    );

    using Slot = detail::WorldDataSlot<T>;

public:
    explicit WorldData(std::string id)
    : WorldDataBase(std::move(id), []() -> std::unique_ptr<detail::WorldDataSlotBase> {
          return std::make_unique<Slot>();
      }) {}

    [[nodiscard]] T const* tryGet(::Level& level) const {
        auto* slot = static_cast<Slot*>(find(level));
        return slot != nullptr && !slot->unread ? &slot->value : nullptr;
    }

    template <std::invocable<T&> F>
    bool update(::Level& level, F&& modify) const {
        auto* slot = static_cast<Slot*>(find(level));
        if (slot == nullptr || slot->unread) {
            return false;
        }
        std::invoke(std::forward<F>(modify), slot->value);
        slot->mDirty = true;
        return true;
    }
};

} // namespace ll::data
