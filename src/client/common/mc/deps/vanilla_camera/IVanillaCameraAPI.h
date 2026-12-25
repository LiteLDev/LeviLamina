#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/v1_21_100/camera/PlayerViewMode.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

class IVanillaCameraAPI {
public:
    // IVanillaCameraAPI inner types declare
    // clang-format off
    struct DamageBobParameters;
    struct MovementBobParameters;
    struct PortalData;
    struct VehicleRotationInformation;
    struct VehicleSeatCameraOptions;
    // clang-format on

    // IVanillaCameraAPI inner types define
    using PlayerViewMode = ::SharedTypes::v1_21_100::PlayerViewMode;

    struct DamageBobParameters {
    public:
        // member variables
        // NOLINTBEGIN
        float mFractionalFramesSinceDeath;
        float mDamagedFromDirectionYawRadians;
        float mDamageCountdownRemaining;
        float mDamageBobStrength;
        // NOLINTEND
    };

    struct MovementBobParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec2 mMovementDirectionEulerAnglesRadians;
        float  mMovementDistance;
        float  mBobFactor;
        // NOLINTEND
    };

    struct PortalData {
    public:
        // member variables
        // NOLINTBEGIN
        float mTime;
        float mRotation;
        float mIntensity;
        // NOLINTEND
    };

    struct VehicleRotationInformation {
    public:
        // member variables
        // NOLINTBEGIN
        float mCenterDirectionRadians;
        float mHalfAngleRadians;
        float mVehicleRotationRadians;
        // NOLINTEND
    };

    struct VehicleSeatCameraOptions {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<float> mThirdPersonCameraDistanceOverride;
        ::std::optional<float> mCameraRelaxDistanceSmoothingOverride;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IVanillaCameraAPI() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IVanillaCameraAPI();
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::IVanillaCameraAPI::DamageBobParameters>
    tryGetDamageBobParameters(::WeakRef<::EntityContext> actorRef, float frameInterpolation) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::IVanillaCameraAPI::DamageBobParameters>
    tryGetDamageBobParameters(::WeakRef<::EntityContext> const actorRef, float frameInterpolation) const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::IVanillaCameraAPI::MovementBobParameters>
    tryGetMovementBobParameters(::WeakRef<::EntityContext> actorRef, float frameInterpolation) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::IVanillaCameraAPI::MovementBobParameters>
    tryGetMovementBobParameters(::WeakRef<::EntityContext> const actorRef, float frameInterpolation) const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::IVanillaCameraAPI::VehicleRotationInformation>
    tryGetVehicleRotationInformation(::WeakRef<::EntityContext> actorId) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::IVanillaCameraAPI::VehicleRotationInformation>
    tryGetVehicleRotationInformation(::WeakRef<::EntityContext> const actorId) const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual ::IVanillaCameraAPI::VehicleSeatCameraOptions
    getVehicleSeatCameraOptions(::WeakRef<::EntityContext> actorId) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::IVanillaCameraAPI::VehicleSeatCameraOptions
    getVehicleSeatCameraOptions(::WeakRef<::EntityContext> const actorId) const = 0;
#endif

    virtual ::std::optional<::IVanillaCameraAPI::PortalData> tryGetPortalData() const = 0;

    virtual ::SharedTypes::v1_21_100::PlayerViewMode getPlayerViewPerspectiveOption() const = 0;

    virtual ::std::optional<bool> isPlayerSleeping() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
