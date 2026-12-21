#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/ChanceInformation.h"
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/block/states/CommonDirection.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
class Random;
// clang-format on

namespace TreeHelper {

struct AttachableDecoration {
public:
    // AttachableDecoration inner types declare
    // clang-format off
    struct DecorationBlockDescriptor;
    struct DirectionMask;
    // clang-format on

    // AttachableDecoration inner types define
    enum class GrowthDirection : int {
        Down = 0,
        Up   = 1,
        Out  = 2,
    };

    struct DecorationBlockDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockDescriptor blockDescriptor;
        ::IntRange        count;
        // NOLINTEND
    };

    struct DirectionMask {
    public:
        // member variables
        // NOLINTBEGIN
        bool mWest;
        bool mEast;
        bool mNorth;
        bool mSouth;
        bool mUp;
        bool mDown;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TreeHelper::AttachableDecoration::GrowthDirection                          mDirection;
    int                                                                          mNumSteps;
    ::BlockDescriptor                                                            mDecorationBlock;
    ::ChanceInformation                                                          mDecorationChance;
    ::std::vector<::TreeHelper::AttachableDecoration::DecorationBlockDescriptor> mDecorationSequence;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AttachableDecoration();

#if !defined(LL_PLAT_A)
    MCNAPI void _placeMultiDecoration(
        ::IBlockWorldGenAPI& target,
        ::Random&            random,
        ::BlockPos const&    pos,
        ::CommonDirection    dir,
        ::BlockPos const&    origin
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _placeMultiDecoration(
        ::IBlockWorldGenAPI&    target,
        ::Random&               random,
        ::BlockPos const&       pos,
        ::CommonDirection const dir,
        ::BlockPos const&       origin
    ) const;
#endif

    MCNAPI void placeDecoration(
        ::IBlockWorldGenAPI&                                     target,
        ::BlockPos const&                                        pos,
        ::Random&                                                random,
        ::TreeHelper::AttachableDecoration::DirectionMask const& mask
    ) const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace TreeHelper
