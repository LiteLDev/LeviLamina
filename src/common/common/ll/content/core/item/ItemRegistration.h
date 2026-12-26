#pragma once

#include <string>
#include <string_view>

#include "ll/api/base/Containers.h"

#include "mc/world/item/registry/ItemRegistry.h"

class Experiments;
class Item;
class ItemRegistryRef;

namespace cereal {
struct ReflectionCtx;
}

namespace ll::content {
class ItemDeclaration;
class RegistryEntry;
} // namespace ll::content

namespace ll::content::core {

class ItemPass {
public:
    ItemPass(::ItemRegistry& registry, bool isClientSide, SmallDenseSet<std::string> clientItems = {});

    ItemPass(ItemPass const&)            = delete;
    ItemPass& operator=(ItemPass const&) = delete;

    ~ItemPass();

    [[nodiscard]] static ItemPass* find(::ItemRegistry const& registry) noexcept;

    [[nodiscard]] static ItemPass* find(::ItemRegistryRef const& registry) noexcept;

    void registerItems(::cereal::ReflectionCtx const& reflection, ::Experiments const& experiments);

    [[nodiscard]] bool keepsOwnItem(::ItemRegistry::LoadedItemAsset const& asset);

    void bindItems();

private:
    struct Claim {
        RegistryEntry& entry;
        ::Item*        item;
    };

    template <class R>
    void registerEntries(::cereal::ReflectionCtx const& reflection, ::Experiments const& experiments);

    template <class R>
    [[nodiscard]] ::Item* createItem(
        RegistryEntry const&           entry,
        ItemDeclaration const&         definition,
        ::cereal::ReflectionCtx const& reflection,
        ::Experiments const&           experiments
    );

    ::ItemRegistry&                        mRegistry;
    bool                                   mIsClientSide;
    SmallDenseSet<std::string>             mClientItems;
    SmallDenseMap<std::string_view, Claim> mClaims;
    ItemPass*                              mPrevious;
};

void unbindItems(::ItemRegistry const& registry);

} // namespace ll::content::core
