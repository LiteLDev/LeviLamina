#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_60/item/crafting_item_catalog/CraftingCatalogItemCategory.h"
#include "mc/world/item/ItemInstance.h"

class CraftingItemCatalogMergeResult {
public:
    // CraftingItemCatalogMergeResult inner types declare
    // clang-format off
    struct Identifier;
    struct Group;
    struct Category;
    // clang-format on

    // CraftingItemCatalogMergeResult inner types define
    struct Identifier {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string  mName;
        ::ItemInstance mIcon;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~Identifier();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct Group {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::CraftingItemCatalogMergeResult::Identifier> mIdentifier;
        ::std::vector<::ItemInstance>                                 mItems;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~Group();

#if !defined(LL_PLAT_A)
        MCNAPI ::CraftingItemCatalogMergeResult::Group& operator=(::CraftingItemCatalogMergeResult::Group&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Group& operator=(Group const&) = default;
        Group()                        = default;
        Group(Group const&)            = default;
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct Category {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::CraftingItemCatalogMergeResult::Group> mGroups;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Category();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ::CraftingItemCatalogMergeResult::Group* findGroup(::std::string_view groupName);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CraftingItemCatalogMergeResult::Category mConstructionCategory;
    ::CraftingItemCatalogMergeResult::Category mNatureCategory;
    ::CraftingItemCatalogMergeResult::Category mEquipmentCategory;
    ::CraftingItemCatalogMergeResult::Category mItemsCategory;
    ::std::unordered_set<int>                  mUsedItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CraftingItemCatalogMergeResult();

#if defined(LL_PLAT_A)
    MCNAPI void addItemToGroupIfNotDuplicateItem(
        ::CraftingItemCatalogMergeResult::Group& group,
        ::ItemInstance const&                    itemInstance,
        ::std::string const&                     itemName
    );

    MCNAPI ::CraftingItemCatalogMergeResult::Category&
    getCategory(::SharedTypes::v1_21_60::CraftingCatalogItemCategory itemCategory);

    MCNAPI ::CraftingItemCatalogMergeResult::Category const&
    getCategory(::SharedTypes::v1_21_60::CraftingCatalogItemCategory itemCategory) const;
#endif

    MCNAPI void insertAfterGroup(
        ::SharedTypes::v1_21_60::CraftingCatalogItemCategory itemCategory,
        ::std::string_view                                   groupName,
        ::CraftingItemCatalogMergeResult::Group              insertGroup
    );

    MCNAPI void insertAfterItemsGroup(
        ::SharedTypes::v1_21_60::CraftingCatalogItemCategory itemCategory,
        ::std::string_view                                   itemName,
        ::CraftingItemCatalogMergeResult::Group              insertGroup
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
