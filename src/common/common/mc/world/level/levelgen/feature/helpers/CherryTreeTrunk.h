#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/util/WeightedRandom.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeCanopyWrapper.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeTrunk.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class IBlockWorldGenAPI;
class ITreeCanopy;
class Random;
class RenderParams;
namespace TreeHelper { struct TreeParams; }
// clang-format on

class CherryTreeTrunk : public ::ITreeTrunk {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor                                  mTrunkBlockDescriptor;
    int                                                mBaseHeight;
    ::std::vector<int>                                 mHeightIntervals;
    ::std::vector<::WeightedRandom::WeighedRandomItem> mTreeTypeWeights;
    ::IntRange                                         mBranchHorizontalLength;
    ::IntRange                                         mBranchStartOffsetFromTop;
    ::IntRange                                         mBranchEndOffsetFromTop;
    ::ITreeCanopyWrapper                               mBranchCanopy;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CherryTreeTrunk() /*override*/;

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
    // member functions
    // NOLINTBEGIN
    MCNAPI ::BlockPos _generateBranch(
        ::IBlockWorldGenAPI&            target,
        ::Block const&                  trunkBlock,
        ::Block const&                  sidewaysTrunkBlock,
        ::Random&                       random,
        int                             treeHeight,
        ::BlockPos                      origin,
        ::TreeHelper::TreeParams const& treeParams,
        ::BlockPos                      branchDirection,
        int                             offsetFromOrigin,
        bool                            middleContinuesUpwards
    ) const;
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
