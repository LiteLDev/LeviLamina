#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_50/item/DiggerItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/ItemDeprecatedComponentData.h"
#include "mc/deps/shared_types/v1_21_60/item/CustomComponentsItemComponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_30 {

struct ItemDeprecatedComponentData : public ::SharedTypes::v1_20_50::ItemDeprecatedComponentData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_20_50::DiggerItemComponent>           legacyOnDigTriggerItemComponent;
    ::std::optional<::SharedTypes::v1_21_60::CustomComponentsItemComponent> customComponentsItemComponent;
    // NOLINTEND

public:
    ItemDeprecatedComponentData() = default;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemDeprecatedComponentData(::SharedTypes::v1_26_30::ItemDeprecatedComponentData const&);

    MCNAPI ItemDeprecatedComponentData(::SharedTypes::v1_26_30::ItemDeprecatedComponentData&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ItemDeprecatedComponentData();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_30::ItemDeprecatedComponentData&
    operator=(::SharedTypes::v1_26_30::ItemDeprecatedComponentData const&);

    MCNAPI ::SharedTypes::v1_26_30::ItemDeprecatedComponentData&
    operator=(::SharedTypes::v1_26_30::ItemDeprecatedComponentData&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_30::ItemDeprecatedComponentData const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ItemDeprecatedComponentData& operator=(ItemDeprecatedComponentData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::ItemDeprecatedComponentData const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::ItemDeprecatedComponentData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
