#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerInputTick.h"
#include "mc/world/effect/EffectDuration.h"

struct MobEffectPacketPayload {
public:
    // MobEffectPacketPayload inner types define
    enum class Event : uchar {
        Invalid = 0,
        Add     = 1,
        Update  = 2,
        Remove  = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                mRuntimeId;
    ::EffectDuration                mEffectDurationTicks;
    ::MobEffectPacketPayload::Event mEventId;
    int                             mEffectId;
    int                             mEffectAmplifier;
    bool                            mShowParticles;
    bool                            mAmbient;
    ::PlayerInputTick               mTick;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobEffectPacketPayload() = default;

    MobEffectPacketPayload(
        ::ActorRuntimeID,
        ::MobEffectPacketPayload::Event,
        int,
        ::EffectDuration,
        int,
        bool,
        bool,
        uint64
    );
    // NOLINTEND
};
