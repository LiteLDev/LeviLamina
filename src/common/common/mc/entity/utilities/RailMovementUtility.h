#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class IConstBlockSource;
class Vec3;
// clang-format on

class RailMovementUtility {
public:
    // RailMovementUtility inner types declare
    // clang-format off
    struct Exit;
    struct RailExits;
    // clang-format on

    // RailMovementUtility inner types define
    struct Exit {
    public:
        // member variables
        // NOLINTBEGIN
        int x;
        int y;
        int z;
        // NOLINTEND
    };

    struct RailExits {
    public:
        // member variables
        // NOLINTBEGIN
        ::RailMovementUtility::Exit mExitA;
        ::RailMovementUtility::Exit mExitB;
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Vec3 calculateGoldenRailSpeedIncrease(
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        int                        direction,
        ::Vec3                     posDelta
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Vec3 calculateMoveVelocity(
        ::Block const&                        block,
        int                                   railDirection,
        float                                 maxSpeed,
        bool                                  hasPassenger,
        ::Vec3&                               posDelta,
        bool&                                 haltTrack,
        bool&                                 powerTrack,
        ::std::function<bool(::Vec3&)> const& calculateAllPassengersInputFunc
    );

#if defined(LL_PLAT_A)
    MCNAPI static bool calculatePassengerRailMovementInput(::Vec3& posDelta, float forward, float passengerRotationY);
#endif

    MCNAPI static ::Vec3 calculatePostRailMovementMinecartPosition(
        ::IConstBlockSource const& region,
        ::Vec3 const&              originalEntityPosition,
        ::Vec3                     entityPos,
        ::BlockPos const&          pos,
        int                        railDirection,
        ::Vec3&                    posDelta
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 calculatePreRailMovementMinecartPosition(
        ::Vec3            entityPos,
        ::BlockPos const& pos,
        int               railDirection,
        float             heightOffset
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool getPos(::IConstBlockSource const& region, ::Vec3& valueVec, ::Vec3 pos);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool getPosOffs(::IConstBlockSource const& region, ::Vec3& valueVec, ::Vec3 pos, float offs);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::array<::RailMovementUtility::RailExits, 10> const& RAIL_EXITS();
    // NOLINTEND
};
