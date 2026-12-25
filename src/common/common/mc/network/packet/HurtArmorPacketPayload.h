#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"

struct HurtArmorPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ActorDamageCause mCause;
    int                                     mDmg;
    ::std::bitset<5>                        mArmorSlots;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HurtArmorPacketPayload() = default;

    HurtArmorPacketPayload(::SharedTypes::Legacy::ActorDamageCause, int);

    HurtArmorPacketPayload(::SharedTypes::Legacy::ActorDamageCause, int, ::std::bitset<5>);
    // NOLINTEND
};
