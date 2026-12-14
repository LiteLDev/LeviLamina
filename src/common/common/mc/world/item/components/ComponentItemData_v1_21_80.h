#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_50/item/ItemDeprecatedComponentData.h"
#include "mc/deps/shared_types/v1_21_60/item/ItemDescription.h"
#include "mc/deps/shared_types/v1_21_80/item/ComponentItemComponentData.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

struct ComponentItemData_v1_21_80 {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_60::ItemDescription             mDescription;
    ::SharedTypes::v1_21_80::ComponentItemComponentData  mItemComponents;
    ::SharedTypes::v1_20_50::ItemDeprecatedComponentData mDeprecatedItemComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ComponentItemData_v1_21_80();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
