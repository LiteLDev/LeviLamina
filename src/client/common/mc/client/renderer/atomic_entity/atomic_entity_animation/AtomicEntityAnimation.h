#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorResourceDefinition;
class BoneOrientation;
namespace AtomicEntityAnimation { struct ResolvedAnimationResources; }
// clang-format on

namespace AtomicEntityAnimation {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::AtomicEntityAnimation::ResolvedAnimationResources resolveAnimationResources(
    ::ActorResourceDefinition const&     resourceDef,
    ::gsl::span<::BoneOrientation const> defaultBoneOrientations
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AtomicEntityAnimation::ResolvedAnimationResources resolveAnimationResources(
    ::ActorResourceDefinition const&     resourceDef,
    ::gsl::span<::BoneOrientation const> defaultBoneOrientations
);
#endif
// NOLINTEND

} // namespace AtomicEntityAnimation
