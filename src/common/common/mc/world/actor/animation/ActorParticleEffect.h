#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"

class ActorParticleEffect {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString   mParticleEffectName;
    ::HashedString   mLocatorName;
    ::ExpressionNode mInitializationScripts;
    bool             mBindToActor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ActorParticleEffect();

    MCNAPI ::ActorParticleEffect& operator=(::ActorParticleEffect&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorParticleEffect& operator=(ActorParticleEffect const&);
    ActorParticleEffect();
    ActorParticleEffect(ActorParticleEffect const&);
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
