#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/shared_types/v1_26_50/actor/InteractionData.h"

struct InteractionParticle {
public:
    // InteractionParticle inner types define
    using CopperEventType = ::SharedTypes::v1_26_50::InteractionData::ParticleData::CopperEventType;

#if !defined(LL_PLAT_A)
    using ParticleData = ::SharedTypes::v1_26_50::InteractionData::ParticleData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ParticleType                                                          mOnStartType;
    float                                                                   mOffsetY;
    bool                                                                    mOffsetTowardsInteractor;
    ::SharedTypes::v1_26_50::InteractionData::ParticleData::CopperEventType mCopperEventType;
    // NOLINTEND
};
