#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ActorUniqueID;

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class Actor;
class BaseGameVersion;
class Block;
class BlockPos;
#if defined(LL_PLAT_A)
class GetCollisionShapeInterface;
#endif
class IConstBlockSource;
class Vec3;
namespace VehicleUtils { struct VehicleDirections; }
#if defined(LL_PLAT_A)
struct ActorUniqueID;
template <typename T0> class optional_ref;
#endif
// clang-format on

namespace VehicleUtils {
LLAPI bool isPassengerOfActor(::Actor const& maybePassenger, ::ActorUniqueID const& actorID);

// functions
// NOLINTBEGIN
MCNAPI bool arePassengersOfSameActor(::Actor const& maybePassenger1, ::Actor const& maybePassenger2);

MCNAPI ::std::optional<float> calculateBlockFloorHeight(::IConstBlockSource const& region, ::BlockPos const& blockPos);

MCNAPI auto getActorExitPatternStrategy(::BaseGameVersion const& version) -> ::std::optional<::Vec3> (*)(
    ::VehicleUtils::VehicleDirections const&,
    ::std::function<bool(::Vec3 const&, ::Vec3 const&)>
);

MCNAPI bool ignoredExitCollisionBlock(::Block const& block);

MCNAPI ::std::optional<::Vec3> testPosFollowingEjectPattern(
    ::VehicleUtils::VehicleDirections const&            vehicleDirections,
    ::std::function<bool(::Vec3 const&, ::Vec3 const&)> callback
);

MCNAPI ::std::optional<::Vec3> testPosFollowingLegacyActivatorRailPattern(
    ::VehicleUtils::VehicleDirections const&            vehicleDirections,
    ::std::function<bool(::Vec3 const&, ::Vec3 const&)> callback
);

MCNAPI ::std::optional<::Vec3> testPosFollowingLegacyActorPattern(
    ::VehicleUtils::VehicleDirections const&,
    ::std::function<bool(::Vec3 const&, ::Vec3 const&)> callback
);

#if defined(LL_PLAT_A)
MCNAPI bool areInSameVehicleHierarchy(::Actor const& actor1, ::Actor const& actor2);

MCNAPI ::VehicleUtils::VehicleDirections calculateVehicleDirections(::Vec3 const& currentPos, ::Vec3 const& prevPos);

MCNAPI auto getActivatorRailExitPatternStrategy(::BaseGameVersion const& version) -> ::std::optional<::Vec3> (*)(
    ::VehicleUtils::VehicleDirections const&,
    ::std::function<bool(::Vec3 const&, ::Vec3 const&)>
);

MCNAPI ::Vec3
getCollisionHorizontalEscapeVector(float const colliderWidth, float const collidingWidth, float const directionDegrees);

MCNAPI ::Actor& getVehicleRootOrSelf(::Actor& actor);

MCNAPI bool isPassengerOfActor(::Actor const& maybePassenger, ::ActorUniqueID const& actorID);

MCNAPI bool isVehicleOfActor(::Actor const& maybeVehicle, ::ActorUniqueID const& actorID);

MCNAPI bool wouldCollideAtPos(
    ::IConstBlockSource const&                         region,
    ::BlockPos const&                                  blockPos,
    ::AABB const&                                      aabb,
    ::optional_ref<::GetCollisionShapeInterface const> entity
);
#endif
// NOLINTEND

} // namespace VehicleUtils
