#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_50/item/ItemDeprecatedComponentData.h"
#include "mc/deps/shared_types/v1_21_110/item/ItemDescription.h"
#include "mc/deps/shared_types/v1_26_0/item/ComponentItemComponentData.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct ComponentItemData_v1_26_0 {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_110::ItemDescription            mDescription;
    ::SharedTypes::v1_26_0::ComponentItemComponentData   mItemComponents;
    ::SharedTypes::v1_20_50::ItemDeprecatedComponentData mDeprecatedItemComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ComponentItemData_v1_26_0(::ComponentItemData_v1_26_0 const&);

#if !defined(LL_PLAT_A)
    MCNAPI ComponentItemData_v1_26_0(::ComponentItemData_v1_26_0&&);
#endif

    MCNAPI ~ComponentItemData_v1_26_0();

    MCNAPI ::ComponentItemData_v1_26_0& operator=(::ComponentItemData_v1_26_0&&);

#if defined(LL_PLAT_A)
    MCNAPI ::ComponentItemData_v1_26_0& operator=(::ComponentItemData_v1_26_0 const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ComponentItemData_v1_26_0& operator=(ComponentItemData_v1_26_0 const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ComponentItemData_v1_26_0 const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ComponentItemData_v1_26_0&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
