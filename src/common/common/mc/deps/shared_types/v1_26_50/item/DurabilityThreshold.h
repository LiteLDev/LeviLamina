#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/shared_types/shared_types/versionless/SoundEventName.h"

namespace SharedTypes::v1_26_50 {

struct DurabilityThreshold {
public:
    // member variables
    // NOLINTBEGIN
    int                                        mDurability;
    ::ParticleType                             mParticleType;
    ::SharedTypes::Versionless::SoundEventName mSoundEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DurabilityThreshold();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
