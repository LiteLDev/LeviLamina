#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/packet/ArmorSlotAndDamagePair.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#endif

// auto generated forward declare list
// clang-format off
struct ArmorSlotAndDamagePair;
// clang-format on

struct PlayerArmorDamagePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ArmorSlotAndDamagePair> mSlotAndDamagePairs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addArmorDamage(::SharedTypes::Legacy::ArmorSlot armorSlot, short damage);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerArmorDamagePacketPayload() = default;

    explicit PlayerArmorDamagePacketPayload(::std::vector<::ArmorSlotAndDamagePair>);
    // NOLINTEND
};
