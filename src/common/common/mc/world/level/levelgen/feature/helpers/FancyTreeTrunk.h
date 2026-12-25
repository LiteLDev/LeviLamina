#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeTrunk.h"

// auto generated forward declare list
// clang-format off
class IBlockWorldGenAPI;
class ITreeCanopy;
class Random;
class RenderParams;
namespace TreeHelper { struct TreeParams; }
// clang-format on

class FancyTreeTrunk : public ::ITreeTrunk {
public:
    // FancyTreeTrunk inner types declare
    // clang-format off
    class FoliageCoords;
    // clang-format on

    // FancyTreeTrunk inner types define
    class FoliageCoords : public ::BlockPos {
    public:
        // member variables
        // NOLINTBEGIN
        int mBranchBase;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FoliageCoords(::BlockPos, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FoliageCoords();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int               mBaseHeight;
    int               mHeightVariance;
    int               mTrunkWidth;
    float             mHeightScale;
    float             mBranchSlope;
    float             mBranchDensity;
    float             mBranchAltitudeFactor;
    float             mFoliageAltitudeFactor;
    ::BlockDescriptor mTrunkBlockDescriptor;
    float             mWidthScale;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FancyTreeTrunk() /*override*/;

    virtual int getTreeHeight(::Random& random) const /*override*/;

    virtual ::std::optional<::BlockPos> placeTrunk(
        ::IBlockWorldGenAPI&            target,
        ::BlockPos const&               pos,
        ::Random&                       random,
        int                             treeHeight,
        ::RenderParams&                 renderParams,
        ::TreeHelper::TreeParams const& treeParams,
        ::ITreeCanopy const*            canopy
    ) const /*override*/;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getTreeHeight(::Random& random) const;

    MCNAPI ::std::optional<::BlockPos> $placeTrunk(
        ::IBlockWorldGenAPI&            target,
        ::BlockPos const&               pos,
        ::Random&                       random,
        int                             treeHeight,
        ::RenderParams&                 renderParams,
        ::TreeHelper::TreeParams const& treeParams,
        ::ITreeCanopy const*            canopy
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
