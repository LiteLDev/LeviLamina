#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particlesystem/particle/events/ParticleSoundEffectEvent.h"
#include "mc/client/particlesystem/particle/events/ParticleVisualEffectEvent.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class ParticleEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ParticleSystem::ParticleVisualEffectEvent mVisualEffect;
    ::ParticleSystem::ParticleSoundEffectEvent  mSoundEffect;
    ::ExpressionNode                            mEventExpression;
    ::std::string                               mLogMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParticleEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleEvent() = default;

    explicit ParticleEvent(::ConstDeserializeDataParams const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ParticleSystem
