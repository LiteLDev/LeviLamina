#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/camera/aimassist/camera_aim_assist/TargetMode.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/camera/aimassist/camera_aim_assist_system_util/AimAssistCacheFrustumSystemWorkSlice.h"
#include "mc/world/level/camera/aimassist/camera_aim_assist_system_util/AimAssistCachePositionDataSystemWorkSlice.h"
#include "mc/world/level/camera/aimassist/camera_aim_assist_system_util/AimAssistCaptureBlockPosSystemWorkSlice.h"
#include "mc/world/level/camera/aimassist/camera_aim_assist_system_util/AimAssistCaptureEntityTargetSystemsWorkSlice.h"
#include "mc/world/level/camera/aimassist/camera_aim_assist_system_util/AimAssistCreateResultSystemWorkSlice.h"
#include "mc/world/level/camera/aimassist/camera_aim_assist_system_util/AimAssistUpdateCategorySystemWorkSlice.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/world/level/camera/controlscheme/Scheme.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Block;
class BlockType;
#endif
class HashedString;
#if !defined(LL_PLAT_S)
class IConstBlockSource;
class Player;
#endif
class ServerPlayer;
class Vec2;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace CameraAimAssistErrorType { struct MissingDependencies; }
namespace CameraAimAssistErrorType { struct UnknownCategoryId; }
namespace CameraAimAssistErrorType { struct UnknownPresetId; }
#if !defined(LL_PLAT_S)
namespace CameraAimAssistSystemUtil { struct BlockHitDetectResult; }
namespace SharedTypes::v1_26_50 { struct CameraPreset; }
struct CameraActivationEvent;
struct CameraAimAssistCachedFrustumComponent;
#endif
#if defined(LL_PLAT_A)
struct CameraAimAssistTickComponent;
#endif
// clang-format on

namespace CameraAimAssistSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void clearAimAssistForServerPlayer(::ServerPlayer& player);

MCNAPI ::Bedrock::Result<
    void,
    ::std::variant<
        ::CameraAimAssistErrorType::UnknownPresetId,
        ::CameraAimAssistErrorType::UnknownCategoryId,
        ::CameraAimAssistErrorType::MissingDependencies>>
setAimAssistForServerPlayer(
    ::ServerPlayer&               player,
    ::HashedString const&         presetId,
    ::CameraAimAssist::TargetMode targetMode,
    ::Vec2 const&                 viewAngle,
    float                         distance,
    bool                          showDebugRender
);

#if !defined(LL_PLAT_S)
MCNAPI ::CameraAimAssistSystemUtil::BlockHitDetectResult blockHitDetect(
    ::Vec3 const&                                    start,
    ::Vec3 const&                                    end,
    ::IConstBlockSource const&                       region,
    int                                              maxDist,
    bool                                             useSelectionBox,
    bool                                             targetingLiquid,
    ::std::function<bool(::Block const&)> const&     isAcceptedBlock,
    ::std::function<bool(::BlockType const&)> const& isBlockExcluded,
    ::std::function<int(::BlockType const&)> const&  getBlockPriority
);

MCNAPI void clearAimAssistFromClient(::Player& player, bool allowAimAssist);

MCNAPI ::CameraAimAssistCachedFrustumComponent
createAimAssistFrustum(::Vec3 const& start, ::Vec3 const& viewDirection, ::Vec2 const& viewAngle, float distance);

MCNAPI bool isAimAssistSupportedCameraType(::CameraActivationEvent const& activationEvent);

MCNAPI ::Bedrock::Result<
    void,
    ::std::variant<
        ::CameraAimAssistErrorType::UnknownPresetId,
        ::CameraAimAssistErrorType::UnknownCategoryId,
        ::CameraAimAssistErrorType::MissingDependencies>>
setAimAssistFromClient(
    ::Player&                                    player,
    ::SharedTypes::v1_26_50::CameraPreset const& cameraPreset,
    bool                                         allowAimAssist
);
#endif

#if defined(LL_PLAT_C)
MCNAPI bool shouldRotatePlayerOnProjectile(::std::string_view cameraMode, ::ControlScheme::Scheme controlScheme);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool shouldRotatePlayerOnProjectile(::std::string_view const cameraMode, ::ControlScheme::Scheme controlScheme);

MCNAPI float computePercentageFromPriority(int priority);

MCNAPI ::std::function<bool(::Block const&)> createAcceptedBlockCallback(bool targetingLiquidBlock);

MCNAPI ::CameraAimAssistSystemUtil::AimAssistCacheFrustumSystemWorkSlice
getCurrentWorkSliceForCacheFrustumSystem(::CameraAimAssistTickComponent const& tickComponent);

MCNAPI ::CameraAimAssistSystemUtil::AimAssistCachePositionDataSystemWorkSlice
getCurrentWorkSliceForCachePositionDataSystem(::CameraAimAssistTickComponent const& tickComponent);

MCNAPI ::CameraAimAssistSystemUtil::AimAssistCaptureBlockPosSystemWorkSlice
getCurrentWorkSliceForCaptureBlockPosSystem(::CameraAimAssistTickComponent const& tickComponent);

MCNAPI ::CameraAimAssistSystemUtil::AimAssistCaptureEntityTargetSystemsWorkSlice
getCurrentWorkSliceForCaptureEntityTargetSystems(::CameraAimAssistTickComponent const& tickComponent);

MCNAPI ::CameraAimAssistSystemUtil::AimAssistCreateResultSystemWorkSlice
getCurrentWorkSliceForCreateResultSystem(::CameraAimAssistTickComponent const& tickComponent);

MCNAPI ::CameraAimAssistSystemUtil::AimAssistUpdateCategorySystemWorkSlice
getCurrentWorkSliceForUpdateCategorySystem(::CameraAimAssistTickComponent const& tickComponent);

MCNAPI bool isAimAssistSettingsValid(::Vec2 const& frustumAngle, float frustumDistance);
#endif
// NOLINTEND

} // namespace CameraAimAssistSystemUtil
