#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class HitResult;
#if defined(LL_PLAT_A)
class LocalPlayer;
#endif
class Player;
// clang-format on

namespace HitResultUtils {

// functions
// NOLINTBEGIN
MCNAPI ::HitResult refreshHitResult(
    ::HitResult const& oldHitResult,
    bool               liquid,
    ::Player&          player,
    ::Actor const&     cameraActor,
    float              pickRange,
    bool               isThirdPerson
);

MCNAPI void trimHitResult(::HitResult& hitResult, ::Actor const& cameraActor, float pickRange, bool isThirdPerson);

#if defined(LL_PLAT_A)
MCNAPI ::HitResult refreshHitResult(
    ::HitResult const& oldHitResult,
    bool               liquid,
    ::LocalPlayer&     player,
    ::Actor const&     cameraActor,
    bool               isThirdPerson
);
#endif
// NOLINTEND

} // namespace HitResultUtils
