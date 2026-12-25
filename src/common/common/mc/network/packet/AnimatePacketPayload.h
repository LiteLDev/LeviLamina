#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/world/actor/ActorSwingSource.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
// clang-format on

struct AnimatePacketPayload {
public:
    // AnimatePacketPayload inner types define
    enum class Action : uchar {
        NoAction         = 0,
        Swing            = 1,
        WakeUp           = 3,
        CriticalHit      = 4,
        MagicCriticalHit = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                    mRuntimeId;
    ::AnimatePacketPayload::Action      mAction;
    float                               mData;
    ::std::optional<::ActorSwingSource> mSwingSource;
    ::HandSlot                          mHandSlot;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::AnimatePacketPayload criticalHit(::Actor const& actor, int particleCount);

    MCNAPI static ::AnimatePacketPayload magicCriticalHit(::Actor const& actor, int particleCount);

    MCNAPI static ::AnimatePacketPayload swing(::Actor const& actor, ::ActorSwingSource source, ::HandSlot handSlot);

    MCNAPI static ::AnimatePacketPayload wakeUp(::Actor const& actor);
#endif
    // NOLINTEND
};
