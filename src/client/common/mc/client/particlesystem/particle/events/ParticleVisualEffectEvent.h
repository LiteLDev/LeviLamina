#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_20_80 { struct ParticleVisualEffectEvent; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class ParticleVisualEffectEvent {
public:
    // ParticleVisualEffectEvent inner types define
    enum class ParticleEffectType : int {
        None                 = 0,
        Particle             = 1,
        ParticleWithVelocity = 2,
        Emitter              = 3,
        EmitterBound         = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ParticleSystem::ParticleVisualEffectEvent::ParticleEffectType mParticleEffectType;
    ::HashedString                                                  mEffect;
    ::ExpressionNode                                                mEffectExpression;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ParticleVisualEffectEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleVisualEffectEvent() = default;

    explicit ParticleVisualEffectEvent(::ConstDeserializeDataParams const&);

    explicit ParticleVisualEffectEvent(::SharedTypes::v1_20_80::ParticleVisualEffectEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ParticleSystem
