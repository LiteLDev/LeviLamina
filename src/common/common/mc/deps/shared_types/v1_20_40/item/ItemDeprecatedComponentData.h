#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/OnHitActorTriggerItemComponent.h"
#include "mc/deps/shared_types/legacy/item/OnHitBlockTriggerItemComponent.h"
#include "mc/deps/shared_types/legacy/item/OnHurtActorTriggerItemComponent.h"
#include "mc/deps/shared_types/legacy/item/OnUseOnTriggerItemComponent.h"
#include "mc/deps/shared_types/legacy/item/OnUseTriggerItemComponent.h"
#include "mc/deps/shared_types/legacy/item/RenderOffsetsItemComponent.h"
#include "mc/deps/shared_types/v1_20_30/item/ItemDeprecatedComponentData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_40 {

struct ItemDeprecatedComponentData : public ::SharedTypes::v1_20_30::ItemDeprecatedComponentData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Legacy::OnUseTriggerItemComponent>       legacyOnUseTriggerItemComponent;
    ::std::optional<::SharedTypes::Legacy::OnUseOnTriggerItemComponent>     legacyOnUseOnTriggerItemComponent;
    ::std::optional<::SharedTypes::Legacy::RenderOffsetsItemComponent>      renderOffsetsItemComponent;
    ::std::optional<::SharedTypes::Legacy::OnHurtActorTriggerItemComponent> legacyOnHurtActorTriggerItemComponent;
    ::std::optional<::SharedTypes::Legacy::OnHitActorTriggerItemComponent>  legacyOnHitActorTriggerItemComponent;
    ::std::optional<::SharedTypes::Legacy::OnHitBlockTriggerItemComponent>  legacyOnHitBlockTriggerItemComponent;
    // NOLINTEND

public:
    ItemDeprecatedComponentData() = default;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemDeprecatedComponentData(::SharedTypes::v1_20_40::ItemDeprecatedComponentData const&);

    MCNAPI ItemDeprecatedComponentData(::SharedTypes::v1_20_40::ItemDeprecatedComponentData&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ItemDeprecatedComponentData();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_40::ItemDeprecatedComponentData&
    operator=(::SharedTypes::v1_20_40::ItemDeprecatedComponentData const&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_20_40::ItemDeprecatedComponentData const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_40::ItemDeprecatedComponentData&
    operator=(::SharedTypes::v1_20_40::ItemDeprecatedComponentData&&);
#endif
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
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_40::ItemDeprecatedComponentData const&);

    MCNAPI void* $constructor(::SharedTypes::v1_20_40::ItemDeprecatedComponentData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_40
