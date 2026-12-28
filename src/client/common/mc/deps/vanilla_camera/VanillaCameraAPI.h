#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/v1_21_100/camera/PlayerViewMode.h"
#include "mc/deps/vanilla_camera/IVanillaCameraAPI.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class IClientInstance;
#if defined(LL_PLAT_C)
class Mob;
#endif
// clang-format on

class VanillaCameraAPI : public ::IVanillaCameraAPI {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&           mClientInstance;
    ::std::optional<float> const mLegacySneakOffset;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::IVanillaCameraAPI::DamageBobParameters>
    tryGetDamageBobParameters(::WeakRef<::EntityContext> actorRef, float frameInterpolation) const /*override*/;

    virtual ::std::optional<::IVanillaCameraAPI::MovementBobParameters>
    tryGetMovementBobParameters(::WeakRef<::EntityContext> actorRef, float frameInterpolation) const /*override*/;

    virtual ::std::optional<::IVanillaCameraAPI::VehicleRotationInformation>
    tryGetVehicleRotationInformation(::WeakRef<::EntityContext> actorId) const /*override*/;

    virtual ::IVanillaCameraAPI::VehicleSeatCameraOptions
    getVehicleSeatCameraOptions(::WeakRef<::EntityContext> actorId) const /*override*/;

    virtual ::std::optional<::IVanillaCameraAPI::PortalData> tryGetPortalData() const /*override*/;

    virtual ::SharedTypes::v1_21_100::PlayerViewMode getPlayerViewPerspectiveOption() const /*override*/;

    virtual ::std::optional<bool> isPlayerSleeping() const /*override*/;

    virtual ~VanillaCameraAPI() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit VanillaCameraAPI(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit VanillaCameraAPI(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaCameraAPI& operator=(VanillaCameraAPI const&);
    VanillaCameraAPI();
    VanillaCameraAPI(VanillaCameraAPI const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::Mob* _getMob(::WeakRef<::EntityContext> actorRef);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::IVanillaCameraAPI::DamageBobParameters>
    $tryGetDamageBobParameters(::WeakRef<::EntityContext> actorRef, float frameInterpolation) const;

    MCNAPI ::std::optional<::IVanillaCameraAPI::MovementBobParameters>
    $tryGetMovementBobParameters(::WeakRef<::EntityContext> actorRef, float frameInterpolation) const;

    MCNAPI ::std::optional<::IVanillaCameraAPI::VehicleRotationInformation>
    $tryGetVehicleRotationInformation(::WeakRef<::EntityContext> actorId) const;

    MCNAPI ::IVanillaCameraAPI::VehicleSeatCameraOptions
    $getVehicleSeatCameraOptions(::WeakRef<::EntityContext> actorId) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::optional<::IVanillaCameraAPI::PortalData> $tryGetPortalData() const;

    MCNAPI ::SharedTypes::v1_21_100::PlayerViewMode $getPlayerViewPerspectiveOption() const;

    MCNAPI ::std::optional<bool> $isPlayerSleeping() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
