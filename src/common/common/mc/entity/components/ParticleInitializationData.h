#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"

struct ParticleInitializationData {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString   mAnimationControllerName;
    ::HashedString   mEffectName;
    ::HashedString   mLocator;
    ::ExpressionNode mInitializationScript;
    bool             mBind;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ParticleInitializationData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ParticleInitializationData(::ParticleInitializationData const&);

    MCNAPI ParticleInitializationData(::ParticleInitializationData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ParticleInitializationData& operator=(ParticleInitializationData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ParticleInitializationData const&);

    MCNAPI void* $constructor(::ParticleInitializationData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
