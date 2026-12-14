#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"

namespace SharedTypes::v1_20_50 {

struct WearableItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::EquipmentSlot mSlot;
    int                                  mProtection;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_50
