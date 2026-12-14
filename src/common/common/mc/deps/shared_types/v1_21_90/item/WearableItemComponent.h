#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_90 {

struct WearableItemComponent {
public:
    // WearableItemComponent inner types define
    using Slot = ::SharedTypes::Legacy::EquipmentSlot;

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::EquipmentSlot mSlot;
    int                                  mProtection;
    bool                                 mHidesPlayerLocation;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_90
