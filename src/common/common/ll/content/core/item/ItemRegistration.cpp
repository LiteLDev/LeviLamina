#include "ll/content/core/item/ItemRegistration.h"

#include <array>
#include <atomic>
#include <concepts>
#include <cstddef>
#include <optional>
#include <string>
#include <utility>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"

#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/DocumentChecks.h"
#include "ll/content/core/EngineComponents.h"
#include "ll/content/core/creative/CreativeCatalog.h"
#include "ll/content/core/registry/GameNames.h"
#include "ll/content/core/registry/RegistryBinding.h"
#include "ll/content/core/registry/RegistryFreeze.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/server/ServerItem.h"

#include "mc/deps/cereal/ReflectionCtx.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/v1_20_50/item/DisplayNameItemComponent.h"
#include "mc/deps/shared_types/v1_21_110/item/ItemMenuCategory.h"
#include "mc/deps/shared_types/v1_21_80/item/IconItemComponent.h"
#include "mc/deps/shared_types/v1_26_50/item/ItemDocument.h"
#include "mc/world/actor/DefinitionEvent.h"
#include "mc/world/item/VanillaItems.h"
#include "mc/world/item/components/ComponentItem.h"
#include "mc/world/item/components/LegacyEventItemComponentData.h"
#include "mc/world/item/registry/ItemParseContext.h"
#include "mc/world/item/registry/ItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/item/registry/ItemVersion.h"

namespace ll::content::core {

using namespace i18n_literals;
namespace st = ::SharedTypes;

static thread_local ItemPass*                            currentPass = nullptr;
static std::array<std::atomic<::ItemRegistry const*>, 2> boundRegistries{};

template <class R>
static SharedPtr<::ComponentItem> makeDefaultItem(ItemCreationContext const& context) {
    if constexpr (std::same_as<R, server::ServerItem>) {
        return SharedPtr<::ComponentItem>{SharedPtr<server::ServerItem>::make(context)};
    } else {
        return SharedPtr<::ComponentItem>::make(context.id.str(), context.numericId, context.reflection);
    }
}

static void writeDocument(
    st::v1_26_50::ItemDocument& document,
    RegistryEntry const&        entry,
    ItemProperties const&       properties,
    MenuPlacement const&        placement,
    ::entt::meta_ctx const&     meta
) {
    auto const& id                 = entry.getId();
    auto&       description        = document.mDescription;
    description.mIdentifier.mValue = id.str();
    auto& category                 = description.mCategory;
    category.mCreativeCategory     = placement.documentCategory();
    if (!placement.group.empty()) {
        category.mCreativeGroupName = placement.group;
    }
    if (properties.menuCategory.hiddenInCommands) {
        category.mIsHiddenInCommands = true;
    }

    auto&                           components = document.mComponents;
    st::v1_21_80::IconItemComponent icon;
    icon.mTextures.try_emplace("default", id.str());
    setComponent(components, st::v1_21_80::IconItemComponent::NAME(), ::entt::meta_any{meta, std::move(icon)});
    st::v1_20_50::DisplayNameItemComponent name;
    name.mValue = fmt::format("item.{}.name", id.str());
    setComponent(components, st::v1_20_50::DisplayNameItemComponent::NAME(), ::entt::meta_any{meta, std::move(name)});
    setComponents(components, properties.components, meta);
}

ItemPass::ItemPass(::ItemRegistry& registry, bool isClientSide, SmallDenseSet<std::string> clientItems)
: mRegistry(registry),
  mIsClientSide(isClientSide),
  mClientItems(std::move(clientItems)) {
    freezeRegistries();
    mPrevious = std::exchange(currentPass, this);
}

ItemPass::~ItemPass() { currentPass = mPrevious; }

ItemPass* ItemPass::find(::ItemRegistry const& registry) noexcept {
    for (auto* pass = currentPass; pass != nullptr; pass = pass->mPrevious) {
        if (&pass->mRegistry == &registry) {
            return pass;
        }
    }
    return nullptr;
}

ItemPass* ItemPass::find(::ItemRegistryRef const& registry) noexcept {
    auto const target = registry.mWeakRegistry.lock();
    return target ? find(*target) : nullptr;
}

void ItemPass::registerItems(::cereal::ReflectionCtx const& reflection, ::Experiments const& experiments) {
    registerEntries<::Item>(reflection, experiments);
    if (!mIsClientSide) {
        registerEntries<server::ServerItem>(reflection, experiments);
    }
}

template <class R>
void ItemPass::registerEntries(::cereal::ReflectionCtx const& reflection, ::Experiments const& experiments) {
    for (auto const& holder : Registries::getHolders<R>()) {
        auto&       entry = *holder.getEntry();
        auto const& name  = entry.getId().str();
        if (mIsClientSide && !mClientItems.contains(name)) {
            continue;
        }
        auto* const item = createItem<R>(entry, holder.getDefinition(), reflection, experiments);
        if (item != nullptr || RegistryTraits<R>::Side == RegistrySide::Both) {
            mClaims.emplace(name, Claim{entry, item});
        }
    }
}

template <class R>
::Item* ItemPass::createItem(
    RegistryEntry const&           entry,
    ItemDeclaration const&         definition,
    ::cereal::ReflectionCtx const& reflection,
    ::Experiments const&           experiments
) {
    std::optional<st::v1_26_50::ItemDocument> document;
    MenuPlacement                             placement{};
    if (!mIsClientSide) {
        auto const& meta = reflection.mMetaCtx;
        placement        = placementOf(definition.properties.menuCategory);
        writeDocument(document.emplace(), entry, definition.properties, placement, meta);
        if (auto const failures = checkDocument(meta, *document); !failures.empty()) {
            getLogger(entry).error(
                "Item {0} isn't registered, as the game's checks of item documents reject it: {1}"_tr(
                    entry.getId().str(),
                    fmt::join(failures, "; ")
                )
            );
            return nullptr;
        }
    }
    auto const                numericId = ++mRegistry.mMaxItemID;
    ItemCreationContext const context{entry.getId(), numericId, reflection};
    auto                      item = definition.factory ? definition.factory(context) : makeDefaultItem<R>(context);
    if (!item) {
        getLogger(entry).error("{0} isn't registered: its item factory returned no item"_tr(entry.getId().str()));
        return nullptr;
    }
    auto* created = item.get();
    mRegistry.registerItem(SharedPtr<::Item>{std::move(item)});
    if (document) {
        created->mItemParseVersion = ::ItemVersion::DataDriven;
        created->initServer(
            std::move(*document),
            ::SemVersion{st::v1_26_50::ItemDocument::VERSION()},
            experiments,
            std::nullopt
        );
        if (isModCategory(placement.category)) {
            created->mCreativeCategory = placement.category;
        }
    }
    return created;
}

bool ItemPass::keepsOwnItem(::ItemRegistry::LoadedItemAsset const& asset) {
    if (mClaims.empty()) {
        return false;
    }
    auto const parsed = mRegistry._tryParseItemName(asset.mDocumentInput);
    auto const claim  = mClaims.find(fmt::format("{}:{}", parsed.mParsedNamespace, parsed.mParsedName));
    if (claim == mClaims.end()) {
        return false;
    }
    if (asset.mPackType != ::PackType::Behavior) {
        return true;
    }
    auto& logger = getLogger(claim->second.entry);
    if (claim->second.item != nullptr) {
        logger.warn("Item {0} replaces an item of the same name that a behavior pack defines"_tr(claim->first));
    } else {
        logger.warn(
            "Item {0} isn't registered, so neither is the item of the same name that a behavior pack defines, as the identifier is the mod's on both sides"_tr(
                claim->first
            )
        );
    }
    return true;
}

void ItemPass::bindItems() {
    size_t bound{};
    for (auto const& [name, claim] : mClaims) {
        if (claim.item == nullptr) {
            continue;
        }
        if (itemNamed(mRegistry, claim.entry.getId()) == claim.item) {
            RegistryBinding::bind(claim.entry, mIsClientSide, claim.item);
            ++bound;
        } else if (mIsClientSide) {
            getLogger(claim.entry)
                .warn("Item {0} was replaced on the client by another item of the same name"_tr(name));
        } else {
            getLogger(claim.entry)
                .warn("Item {0} was replaced on the server by another item of the same name"_tr(name));
        }
    }
    boundRegistries[mIsClientSide].store(&mRegistry, std::memory_order_release);
    if (bound == 0) {
        return;
    }
    if (mIsClientSide) {
        getLogger().info("Registered {0} items on the client"_tr(bound));
    } else {
        getLogger().info("Registered {0} items on the server"_tr(bound));
    }
}

void unbindItems(::ItemRegistry const& registry) {
    for (bool const isClientSide : {false, true}) {
        auto const* expected = &registry;
        if (boundRegistries[isClientSide].compare_exchange_strong(expected, nullptr)) {
            RegistryBinding::unbind(Registries::of<::Item>(), isClientSide);
            RegistryBinding::unbind(Registries::of<server::ServerItem>(), isClientSide);
        }
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    ServerItemRegistryHook,
    memory::HookPriority::Normal,
    ::ItemRegistryRef,
    &::ItemRegistryRef::buildServerRegistry,
    void,
    ::Experiments const&                               experiments,
    ::BaseGameVersion const&                           baseGameVersion,
    ::IEducationOptions const&                         educationOptions,
    ::ResourcePackManager*                             rpm,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
    ::IMinecraftEventing&                              eventing
) {
    auto registry = mWeakRegistry.lock();
    if (!registry) {
        origin(experiments, baseGameVersion, educationOptions, rpm, std::move(validator), eventing);
        return;
    }
    ItemPass pass{*registry, false};
    origin(experiments, baseGameVersion, educationOptions, rpm, std::move(validator), eventing);
    pass.bindItems();
}

LL_AUTO_STATIC_HOOK(
    VanillaItemsHook,
    memory::HookPriority::Normal,
    &::VanillaItems::registerItems,
    void,
    ::cereal::ReflectionCtx&   ctx,
    ::ItemRegistryRef          itemRegistry,
    ::BaseGameVersion const&   baseGameVersion,
    ::Experiments const&       experiments,
    ::IEducationOptions const& educationOptions
) {
    origin(ctx, itemRegistry, baseGameVersion, experiments, educationOptions);
    if (auto* pass = ItemPass::find(itemRegistry)) {
        pass->registerItems(ctx, experiments);
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    PackItemHook,
    memory::HookPriority::Normal,
    ::ItemRegistry,
    &::ItemRegistry::_tryRegisterAndInitItem,
    ::ItemRegistryRef::LoadedItem,
    ::ItemRegistry::LoadedItemAsset const& loadedItemAsset,
    ::ItemParseContext&                    parseContext
) {
    if (auto* pass = ItemPass::find(*this); pass != nullptr && pass->keepsOwnItem(loadedItemAsset)) {
        return {};
    }
    return origin(loadedItemAsset, parseContext);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    ItemRegistryShutdownHook,
    memory::HookPriority::Normal,
    ::ItemRegistry,
    &::ItemRegistry::shutdown,
    void
) {
    unbindItems(*this);
    origin();
}


} // namespace ll::content::core
