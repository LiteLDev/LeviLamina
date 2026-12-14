#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/sound/SoundEventIdentifier.h"

struct DurabilityThreshold {
public:
    // member variables
    // NOLINTBEGIN
    int                    mDurability;
    ::ParticleType         mParticleType;
    ::SoundEventIdentifier mSoundEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DurabilityThreshold();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
