#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"

struct ArmorSlotAndDamagePair {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ArmorSlot mArmorSlot;
    short                            mDamage;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ArmorSlotAndDamagePair() = default;

#if !defined(LL_PLAT_A)
    ArmorSlotAndDamagePair(::SharedTypes::Legacy::ArmorSlot, short);
#endif

#if defined(LL_PLAT_A)
    ArmorSlotAndDamagePair(::SharedTypes::Legacy::ArmorSlot const, short const);
#endif
    // NOLINTEND
};
