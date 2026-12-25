#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/animation/ApplyAnimationCache.h"

// auto generated forward declare list
// clang-format off
class ActorSkeletalAnimation;
class BaseActorRenderContext;
class HashedString;
class RenderParams;
// clang-format on

class ApplyAnimationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ApplyAnimationCache const mCache;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ApplyAnimationContext();

    virtual void fireParticleEvents(
        ::ActorSkeletalAnimation const&                             animationData,
        ::std::unordered_map<::HashedString, ::HashedString> const& effectsRef,
        ::BaseActorRenderContext&                                   baseActorRenderContext,
        float                                                       animTime,
        float                                                       lastAnimTime,
        ::RenderParams&                                             renderParams
    ) const;

    virtual bool shouldAnimateBones(::RenderParams const& renderParams) const;

    virtual bool shouldActorRenderUpdateEffects(::BaseActorRenderContext const& context) const;

    virtual bool hasParticleSystemEngine(::RenderParams const& renderParams) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ApplyAnimationContext(::ApplyAnimationCache const& cache);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ApplyAnimationContext(::ApplyAnimationCache const& cache);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ApplyAnimationContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ApplyAnimationCache const& cache);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $fireParticleEvents(
        ::ActorSkeletalAnimation const&                             animationData,
        ::std::unordered_map<::HashedString, ::HashedString> const& effectsRef,
        ::BaseActorRenderContext&                                   baseActorRenderContext,
        float                                                       animTime,
        float                                                       lastAnimTime,
        ::RenderParams&                                             renderParams
    ) const;

    MCNAPI bool $shouldAnimateBones(::RenderParams const& renderParams) const;

    MCNAPI bool $shouldActorRenderUpdateEffects(::BaseActorRenderContext const& context) const;

    MCNAPI bool $hasParticleSystemEngine(::RenderParams const& renderParams) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
