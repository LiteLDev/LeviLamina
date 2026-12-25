#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_110/item/ItemCategory.h"

struct BlockMenuCategory {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                mCreativeGroupName;
    ::SharedTypes::v1_21_110::ItemCategory::CreativeItemCategory mCreativeCategory;
    bool                                                         mIsHiddenInCommands;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BlockMenuCategory();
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
