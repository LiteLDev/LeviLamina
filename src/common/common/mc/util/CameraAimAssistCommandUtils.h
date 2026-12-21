#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/camera/aimassist/camera_aim_assist/TargetMode.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class Player;
class Vec2;
template <typename T0> class CommandSelector;
// clang-format on

namespace CameraAimAssistCommandUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void setAimAssistForPlayerTargets(
    ::std::string const&               presetId,
    ::CameraAimAssist::TargetMode      targetMode,
    ::Vec2 const&                      viewAngle,
    float                              distance,
    ::CommandSelector<::Player> const& playerTargets,
    ::CommandOrigin const&             origin,
    ::CommandOutput&                   output,
    bool                               showDebugRender
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void setAimAssistForPlayerTargets(
    ::std::string const&                presetId,
    ::CameraAimAssist::TargetMode const targetMode,
    ::Vec2 const&                       viewAngle,
    float const                         distance,
    ::CommandSelector<::Player> const&  playerTargets,
    ::CommandOrigin const&              origin,
    ::CommandOutput&                    output,
    bool                                showDebugRender
);

MCNAPI void clearAimAssistForPlayerTargets(
    ::CommandSelector<::Player> const& playerTargets,
    ::CommandOrigin const&             origin,
    ::CommandOutput&                   output
);
#endif
// NOLINTEND

} // namespace CameraAimAssistCommandUtils
