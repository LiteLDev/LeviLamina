#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/OnCompleteTriggerItemComponent.h"
#include "mc/deps/shared_types/v1_20_40/item/ItemDeprecatedComponentData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_50 {

struct ItemDeprecatedComponentData : public ::SharedTypes::v1_20_40::ItemDeprecatedComponentData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Legacy::OnCompleteTriggerItemComponent> legacyOnCompleteTriggerItemComponent;
    // NOLINTEND

public:
    ItemDeprecatedComponentData() = default;

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ItemDeprecatedComponentData();

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_20_50::ItemDeprecatedComponentData const&) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_50
