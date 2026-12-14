#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
namespace AgentComponents { class Animating; }
namespace AgentComponents { struct AnimationComplete; }
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace AgentAnimationSystems {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void animationTick(
    ::StrictEntityContext&                                        entity,
    ::AgentComponents::Animating&                                 anim,
    ::EntityModifier<::AgentComponents::AnimationComplete> const& modifier
);
#endif
// NOLINTEND

} // namespace AgentAnimationSystems
