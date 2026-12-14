#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
// clang-format on

class CompassSpriteCalculator {
public:
    // CompassSpriteCalculator inner types define
    using IsPointingAtTargetFunction = bool (*)(::BlockSource const*, ::Actor*);

    using PointToTargetFunction = ::BlockPos (*)(::BlockSource const*, ::Actor*);

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos (*mTargetToPointTo)(::BlockSource const*, ::Actor*);
    bool (*mIsPointingAtTarget)(::BlockSource const*, ::Actor*);
    int   mFrame;
    float mRot;
    float mRotA;
    int   mLastUpdatedAt;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CompassSpriteCalculator(
        ::BlockPos (*targetToPointTo)(::BlockSource const*, ::Actor*),
        bool (*isPointingAtTarget)(::BlockSource const*, ::Actor*),
        float rot,
        float rotA
    );

    MCNAPI int getFrame() const;

    MCNAPI ::CompassSpriteCalculator& operator=(::CompassSpriteCalculator const& other);

    MCNAPI int update(::Actor& actor, bool instant);
#endif

    MCNAPI int updateFromPosition(
        ::BlockSource const* region,
        ::Actor*             actor,
        float                x,
        float                z,
        float                yRot,
        bool                 isZFlipped,
        bool                 instant
    );

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int updateFromPosition(
        ::BlockSource const*,
        ::BlockPos const& lookTowards,
        float             x,
        float             z,
        float             yRot,
        bool              isZFlipped,
        bool              instant,
        bool              spin
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CompassSpriteCalculator(
        ::BlockPos (*targetToPointTo)(::BlockSource const*, ::Actor*),
        bool (*isPointingAtTarget)(::BlockSource const*, ::Actor*),
        float rot,
        float rotA
    );

    ::CompassSpriteCalculator& operator=(::CompassSpriteCalculator const& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompassSpriteCalculator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool isInLastDeathDimension(::BlockSource const* region, ::Actor* actor);

    MCNAPI static bool isInOverworldDimension(::BlockSource const* region, ::Actor*);

    MCNAPI static ::BlockPos pointTowardsLastDeathLocation(::BlockSource const* region, ::Actor* actor);

    MCNAPI static ::BlockPos pointTowardsSpawnPoint(::BlockSource const* region, ::Actor*);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockPos (*targetToPointTo)(::BlockSource const*, ::Actor*),
        bool (*isPointingAtTarget)(::BlockSource const*, ::Actor*),
        float rot,
        float rotA
    );
#endif
    // NOLINTEND
};
