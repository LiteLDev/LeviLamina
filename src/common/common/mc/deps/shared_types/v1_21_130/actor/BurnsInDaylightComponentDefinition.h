#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"

namespace SharedTypes::v1_21_130 {

struct BurnsInDaylightComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::EquipmentSlot mProtectionSlot;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130
