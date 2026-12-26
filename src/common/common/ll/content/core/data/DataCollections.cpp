#include "ll/content/core/data/DataCollections.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <ranges>
#include <shared_mutex>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "fmt/format.h"

#include "ll/api/base/Containers.h"
#include "ll/api/event/EventBus.h"
#include "ll/api/event/player/PlayerConnectEvent.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/reflection/ReflectionError.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/Immortal.h"
#include "ll/content/core/data/DataDocument.h"
#include "ll/content/core/registry/RegistryFreeze.h"
#include "ll/content/registry/Registry.h"

#include "mc/common/SubClientId.h"
#include "mc/deps/core/debug/log/ContentLog.h"
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogLevel.h"
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/ServiceLocator.h"
#include "mc/deps/puv/Puv.h"
#include "mc/locale/I18n.h"
#include "mc/resources/Pack.h"
#include "mc/resources/PackInstance.h"
#include "mc/resources/ResourcePack.h"
#include "mc/resources/ResourcePackManager.h"
#include "mc/resources/ResourcePackStack.h"
#include "mc/scripting/modules/PackManifest.h"
#include "mc/server/ServerInstance.h"
#include "mc/world/Minecraft.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/ServerInstanceEventCoordinator.h"
#include "mc/world/events/ServerInstanceEventListener.h"

namespace ll::content {

using namespace i18n_literals;

namespace core {

static constexpr std::string_view FormatVersionKey = "format_version";
static constexpr std::string_view DescriptionKey   = "description";
static constexpr std::string_view IdentifierKey    = "identifier";
static constexpr std::string_view JsonExtension    = ".json";

struct PackSource {
    std::shared_ptr<BehaviorPackInfo const> pack;
    std::string                             location;
};

struct FoundDocument {
    std::string                path;
    std::optional<std::string> text;
    std::size_t                pack{};
};

struct StackDocuments {
    std::vector<PackSource>    packs;
    std::vector<FoundDocument> documents;
};

struct CollectedRecords {
    std::vector<JsonDataRecord>       records;
    std::vector<FoundDocument const*> documents;
};

static nlohmann::ordered_json const* memberOf(nlohmann::ordered_json const& object, std::string_view key) {
    if (!object.is_object()) {
        return nullptr;
    }
    auto const found = object.find(key);
    return found == object.end() ? nullptr : &*found;
}

static std::optional<::SemVersion> formatVersionOf(std::string const& document) {
    auto version = ::Puv::pickJsonFormatVersion(document);
    if (!version || !version->mValidVersion) {
        return std::nullopt;
    }
    return version;
}

static std::optional<::SemVersion> syncedVersionOf(std::string const& text) {
    ::SemVersion version;
    if (::SemVersion::fromString(text, version, ::SemVersion::ParseOption::NoWildcards)
        == ::SemVersion::MatchType::None) {
        return std::nullopt;
    }
    return version;
}

static Expected<Identifier> entryIdOf(std::string_view text) {
    if (!text.contains(':')) {
        return makeI18nStringError<"its identifier {0} has no namespace">(text);
    }
    return Identifier::parse(text);
}

static void logContent(PackSource const& source, FoundDocument const& document, std::string_view message) {
    std::shared_lock lock{::ServiceLocator<::ContentLog>::mMutex()};
    if (auto const& contentLog = ::ServiceLocator<::ContentLog>::mService()) {
        auto const line = fmt::format("{} | {} | {}", source.location, document.path, message);
        contentLog->log(true, ::LogLevel::Error, ::LogArea::Addon, "%s", line.c_str());
    }
}

static void
reportDocument(io::Logger& logger, FoundDocument const& document, PackSource const& source, std::string_view problem) {
    makeI18nStringError<"The document {0} from {1} is left out: {2}">(document.path, source.pack->name, problem)
        .error()
        .log(logger)
        .log([&](std::string_view line) { logContent(source, document, line); });
}

static void reportEntry(
    RegistryEntry const& collection,
    Identifier const&    id,
    FoundDocument const& document,
    PackSource const&    source,
    Error const&         error
) {
    makeI18nStringError<"The entry {0} of {1} in {2} from {3} is left out: {4}">(
        id.str(),
        collection.getId().str(),
        document.path,
        source.pack->name,
        error.message()
    )
        .error()
        .log(getLogger(collection))
        .log([&](std::string_view line) { logContent(source, document, line); });
}

static detail::DataDelivery
deliver(Holder<DataCollection> const& collection, bool isClientSide, std::vector<JsonDataRecord>& records) {
    auto& store    = DataCollections::storeOf(collection);
    auto  delivery = store.read(records, isClientSide);
    store.set(isClientSide, delivery.records);
    return delivery;
}

static std::string nameOf(::PackManifest const& manifest) {
    auto&       i18n = ::getI18n();
    auto const& name = manifest.mName;
    return i18n.isPackKeyword(name) ? i18n.getPackKeywordValue(manifest, name) : name;
}

static std::shared_ptr<BehaviorPackInfo const> packOf(::PackManifest const& manifest) {
    return std::make_shared<BehaviorPackInfo const>(BehaviorPackInfo{
        .uuid    = manifest.mIdentity.mId,
        .version = manifest.mIdentity.mVersion,
        .name    = nameOf(manifest)
    });
}

static bool inFolder(std::string_view path, std::string_view folder) {
    return path.size() > folder.size() && path.starts_with(folder) && path[folder.size()] == '/';
}

static void sortUnique(std::vector<std::string>& paths) {
    std::ranges::sort(paths);
    auto const repeated = std::ranges::unique(paths);
    paths.erase(repeated.begin(), repeated.end());
}

static StackDocuments
findDocuments(::ResourcePackManager& manager, std::span<Holder<DataCollection> const> collections) {
    std::vector<std::string> folders;
    for (auto const& collection : collections) {
        folders.emplace_back(collection.getDefinition().getPackFolder().str());
    }
    sortUnique(folders);
    StackDocuments found;
    if (folders.empty()) {
        return found;
    }
    std::shared_lock lock{manager.mFullStackAccess};
    for (auto const& instance : std::views::reverse(manager.mFullStack->mStack)) {
        auto const& pack     = *instance.mPack;
        auto const& manifest = *pack.mImpl->mPack->mManifest;
        if (pack.mImpl->mIsBaseGamePack || manifest.mPackType != ::PackType::Behavior) {
            continue;
        }
        std::vector<std::string> paths;
        for (auto const& folder : folders) {
            pack.forEachIn(
                ::Core::Path{folder},
                [&](::Core::Path const& path) {
                    if (path.value.ends_with(JsonExtension) && inFolder(path.value, folder)) {
                        paths.push_back(path.value);
                    }
                },
                instance.mSubpackIndex,
                true
            );
        }
        if (paths.empty()) {
            continue;
        }
        sortUnique(paths);
        auto const index = found.packs.size();
        found.packs.push_back({.pack = packOf(manifest), .location = manifest.mLocation.getFullPath().value});
        for (auto& path : paths) {
            auto& document = found.documents.emplace_back(FoundDocument{std::move(path), std::nullopt, index});
            if (!instance.getResource(::Core::Path{document.path}, document.text.emplace())) {
                document.text.reset();
            }
        }
    }
    return found;
}

static io::Logger& loggerOf(std::span<Holder<DataCollection> const> collections, std::string_view path) {
    Holder<DataCollection> first;
    for (auto const& collection : collections) {
        if (!inFolder(path, collection.getDefinition().getPackFolder().str())) {
            continue;
        }
        if (!first) {
            first = collection;
        } else if (first.getEntry()->getOwner() != collection.getEntry()->getOwner()) {
            return getLogger();
        }
    }
    return first ? getLogger(*first.getEntry()) : getLogger();
}

static std::optional<JsonDataRecord> readRecord(
    RegistryEntry const&    collection,
    FoundDocument const&    document,
    PackSource const&       source,
    nlohmann::ordered_json& value
) {
    auto&       logger              = getLogger(collection);
    auto const* description         = memberOf(value, DescriptionKey);
    auto const* named               = description != nullptr ? memberOf(*description, IdentifierKey) : nullptr;
    auto        sourceFormatVersion = formatVersionOf(*document.text);
    if (!sourceFormatVersion) {
        reportDocument(logger, document, source, "its format_version isn't a version the game reads"_tr());
        return std::nullopt;
    }
    if (named == nullptr || !named->is_string()) {
        reportDocument(logger, document, source, "it has no description.identifier"_tr());
        return std::nullopt;
    }
    auto id = entryIdOf(named->get_ref<std::string const&>());
    if (!id) {
        reportDocument(logger, document, source, id.error().message());
        return std::nullopt;
    }
    for (auto const& member : description->items()) {
        if (member.key() != IdentifierKey) {
            auto unknown = reflection::makeDeserUnknownFieldError(member.key());
            reportEntry(
                collection,
                *id,
                document,
                source,
                reflection::makeDeserMemberError(DescriptionKey, unknown.error()).error()
            );
            return std::nullopt;
        }
    }
    value.erase(std::string{DescriptionKey});
    return JsonDataRecord{std::move(*id), std::move(value), source.pack, std::move(*sourceFormatVersion)};
}

static void collectDocument(
    FoundDocument const&                              document,
    PackSource const&                                 source,
    std::span<Holder<DataCollection> const>           collections,
    DenseMap<RegistryEntry const*, CollectedRecords>& collected
) {
    auto const report = [&](std::string_view problem) {
        reportDocument(loggerOf(collections, document.path), document, source, problem);
    };
    if (!document.text) {
        loggerOf(collections, document.path)
            .warn("Could not read {0} from behavior pack {1}"_tr(document.path, source.pack->name));
        return;
    }
    auto json = parseDataObject(*document.text, true);
    if (!json) {
        report(
            json.error() == DocumentError::TooDeep ? "it nests more than {0} levels deep"_tr(MaxDocumentDepth)
                                                   : "it isn't a JSON object"_tr()
        );
        return;
    }
    if (!json->contains(FormatVersionKey) || json->size() != 2) {
        report("it needs format_version and one root key"_tr());
        return;
    }
    auto root = json->begin();
    if (root.key() == FormatVersionKey) {
        ++root;
    }
    if (!root.key().contains(':')) {
        report("its root key {0} has no namespace"_tr(root.key()));
        return;
    }
    auto const key = Identifier::parse(root.key());
    if (!key) {
        report(key.error().message());
        return;
    }
    auto const collection = Registries::getHolder<DataCollection>(*key);
    if (!collection) {
        if (std::ranges::any_of(collections, [&](auto const& candidate) {
                return candidate.getId().getNamespace() == key->getNamespace()
                    && inFolder(document.path, candidate.getDefinition().getPackFolder().str());
            })) {
            loggerOf(collections, document.path)
                .warn(
                    "The root key {0} in {1} from {2} names no registered data collection"_tr(
                        root.key(),
                        document.path,
                        source.pack->name
                    )
                );
        }
        return;
    }
    auto const folder = collection.getDefinition().getPackFolder().str();
    if (!inFolder(document.path, folder)) {
        reportDocument(
            getLogger(*collection.getEntry()),
            document,
            source,
            "the collection {0} reads only the folder {1}"_tr(root.key(), folder)
        );
        return;
    }
    if (auto record = readRecord(*collection.getEntry(), document, source, root.value())) {
        auto& target = collected[collection.getEntry()];
        target.records.push_back(std::move(*record));
        target.documents.push_back(&document);
    }
}

static void publishUpdate(bool isClientSide) {
    DataCollectionsUpdatedEvent update{isClientSide};
    event::EventBus::getInstance().publish(update);
}

DataCollections& DataCollections::getInstance() {
    static DataCollections instance;
    return instance;
}

void DataCollections::resetServer() {
    for (auto const& collection : Registries::getHolders<DataCollection>()) {
        storeOf(collection).set(false, nullptr);
    }
    mPacket.store(nullptr, std::memory_order_release);
    publishUpdate(false);
}

void DataCollections::load(::ResourcePackManager& manager) {
    freezeRegistries();
    auto const                                       collections = Registries::getHolders<DataCollection>();
    auto const                                       found       = findDocuments(manager, collections);
    DenseMap<RegistryEntry const*, CollectedRecords> collected;
    for (auto const& document : found.documents) {
        collectDocument(document, found.packs[document.pack], collections, collected);
    }
    DataCollectionsPayload                    synced;
    SmallDenseMap<std::size_t, std::uint32_t> syncedPacks;
    for (auto const& collection : collections) {
        auto& [records, sources] = collected[collection.getEntry()];
        auto const delivery      = deliver(collection, false, records);
        for (auto const& failure : delivery.failures) {
            auto const& document = *sources[failure.record];
            reportEntry(
                *collection.getEntry(),
                records[failure.record].id,
                document,
                found.packs[document.pack],
                failure.error
            );
        }
        if (collection.getDefinition().getSync() != DataSync::Clients) {
            continue;
        }
        auto& syncedCollection = synced.collections.emplace_back(SyncedDataCollection{.id = collection.getId().str()});
        syncedCollection.records.reserve(delivery.order.size());
        for (auto const index : delivery.order) {
            auto const& record       = records[index];
            auto const  pack         = sources[index]->pack;
            auto const [slot, isNew] = syncedPacks.try_emplace(pack, static_cast<std::uint32_t>(synced.packs.size()));
            if (isNew) {
                auto const& source = *found.packs[pack].pack;
                synced.packs.push_back({source.uuid, source.version.asString(), source.name});
            }
            syncedCollection.records.push_back(
                {record.id.str(), slot->second, record.sourceFormatVersion.asString(), record.value.dump()}
            );
        }
    }
    mPacket.store(
        synced.collections.empty() ? nullptr : std::make_shared<DataCollectionsPacket const>(synced),
        std::memory_order_release
    );
    publishUpdate(false);
}

void DataCollections::receive(DataCollectionsPayload const& payload) const {
    std::vector<std::shared_ptr<BehaviorPackInfo const>> packs;
    packs.reserve(payload.packs.size());
    for (auto const& pack : payload.packs) {
        auto version = syncedVersionOf(pack.version);
        packs.push_back(
            version ? std::make_shared<BehaviorPackInfo const>(
                          BehaviorPackInfo{.uuid = pack.uuid, .version = std::move(*version), .name = pack.name}
                      )
                    : nullptr
        );
    }
    for (auto const& synced : payload.collections) {
        auto const collection = Registries::getHolder<DataCollection>(std::string_view{synced.id});
        if (!collection || collection.getDefinition().getSync() != DataSync::Clients) {
            continue;
        }
        auto&                       logger = getLogger(*collection.getEntry());
        std::vector<JsonDataRecord> records;
        records.reserve(synced.records.size());
        for (auto const& record : synced.records) {
            auto                                    id                  = entryIdOf(record.id);
            auto                                    sourceFormatVersion = syncedVersionOf(record.sourceFormatVersion);
            auto                                    value               = parseDataObject(record.document);
            std::shared_ptr<BehaviorPackInfo const> pack = record.pack < packs.size() ? packs[record.pack] : nullptr;
            if (!id || !sourceFormatVersion || !value || !pack) {
                logger.warn(
                    "The server sent {0} a document {1} that isn't a data document; it's left out"_tr(
                        synced.id,
                        record.id
                    )
                );
                continue;
            }
            records.push_back({std::move(*id), std::move(*value), std::move(pack), std::move(*sourceFormatVersion)});
        }
        auto const delivery = deliver(collection, true, records);
        for (auto const& failure : delivery.failures) {
            auto const& record = records[failure.record];
            makeI18nStringError<"The entry {0} of {1} that the server sent from {2} is left out: {3}">(
                record.id.str(),
                synced.id,
                record.pack->name,
                failure.error.message()
            )
                .error()
                .log(logger, io::LogLevel::Warn);
        }
    }
    publishUpdate(true);
}

void DataCollections::resetClient() const {
    for (auto const& collection : Registries::getHolders<DataCollection>()) {
        if (collection.getDefinition().getSync() == DataSync::Clients) {
            storeOf(collection).set(true, nullptr);
        }
    }
    publishUpdate(true);
}

class DataCollectionsServerListener final : public ::ServerInstanceEventListener {
public:
    ::EventResult onServerInitializeStart(::ServerInstance&) override {
        DataCollections::getInstance().resetServer();
        return ::EventResult::KeepGoing;
    }

    ::EventResult onServerMinecraftInitialized(
        ::ServerInstance&,
        ::Bedrock::NotNullNonOwnerPtr<::Minecraft> const& minecraft
    ) override {
        DataCollections::getInstance().load(*minecraft->mResourceLoader);
        return ::EventResult::KeepGoing;
    }
};

LL_AUTO_TYPE_INSTANCE_HOOK(
    DataCollectionsServerInstanceHook,
    memory::HookPriority::Normal,
    ::ServerInstance,
    &::ServerInstance::$constructor,
    void*,
    ::ServerInstanceArguments&& args
) {
    static Immortal<DataCollectionsServerListener> listener;
    auto                                           result = origin(std::move(args));
    mEventCoordinator->registerListener(&*listener);
    return result;
}

void installDataCollections() {
    event::EventBus::getInstance().emplaceListener<event::PlayerConnectEvent>([](event::PlayerConnectEvent& event) {
        auto const packet = DataCollections::getInstance().packet();
        if (packet && DataCollectionsPacket::canSendTo(event.networkIdentifier())) {
            packet->sendToClient(event.networkIdentifier(), ::SubClientId::PrimaryClient);
        }
    });
}

} // namespace core

} // namespace ll::content
