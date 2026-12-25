#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/item/registry/ItemRegistryRef.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class CraftingItemCatalogMergeResult;
class CreativeGroupInfo;
class CreativeItemRegistry;
class ItemInstance;
struct BlockDefinition;
// clang-format on

class CreativeItemInitializer {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemRegistryRef const                                     mItemRegistry;
    ::Bedrock::NotNullNonOwnerPtr<::CreativeItemRegistry> const mCreativeItemRegistry;
    ::std::set<short>                                           mServerItemsUsedInCreativeItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) CreativeItemInitializer(::ItemRegistryRef const& itemRegistry, ::Bedrock::NotNullNonOwnerPtr<::CreativeItemRegistry> creativeItemRegistry);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CreativeItemInitializer();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _addCreativeItemServer(::CreativeGroupInfo& creativeGroupInfo, ::ItemInstance const& itemInstance);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _addLooseCreativeItem(::ItemInstance const& itemInstance);

    MCNAPI void _addLooseCreativeItemsServer(::BaseGameVersion const& worldVersion);

    MCNAPI void addLooseBlocks(::std::vector<::BlockDefinition const*> const& blockDefinitions);

#if defined(LL_PLAT_A)
    MCNAPI void addLooseCreativeItems(::BaseGameVersion const& worldVersion);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void initializeFromCraftingItemCatalog(::CraftingItemCatalogMergeResult const& craftingItemCatalogMergeResult);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreativeItemInitializer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ItemRegistryRef const&                              itemRegistry,
        ::Bedrock::NotNullNonOwnerPtr<::CreativeItemRegistry> creativeItemRegistry
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
