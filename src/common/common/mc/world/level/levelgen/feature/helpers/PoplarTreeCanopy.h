#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/platform/threading/SpinLockImpl.h"
#endif
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeCanopy.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class IBlockWorldGenAPI;
class Random;
class RenderParams;
namespace TreeHelper { struct TreeParams; }
// clang-format on

class PoplarTreeCanopy : public ::ITreeCanopy {
public:
    // PoplarTreeCanopy inner types declare
    // clang-format off
    struct WeightedInt;
    // clang-format on

    // PoplarTreeCanopy inner types define
    struct WeightedInt {
    public:
        // member variables
        // NOLINTBEGIN
        int mValue;
        int mWeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor                              mLeavesBlockDescriptor;
    ::BlockDescriptor                              mBranchBlockDescriptor;
    ::std::vector<::PoplarTreeCanopy::WeightedInt> mWeightedRadius;
    ::IntRange                                     mHeight;
    float                                          mSideHoleChance;
    int                                            mTrunkWidth;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::BlockPos> placeCanopy(
        ::IBlockWorldGenAPI&             target,
        ::BlockPos const&                origin,
        ::ITreeCanopy::BranchSize const& trunkSize,
        ::Random&                        random,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams,
        int,
        ::std::vector<::ITreeCanopy::AttachmentInfo> const&
    ) const /*override*/;

    virtual ~PoplarTreeCanopy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _placeLayerOfLeaves(
        ::IBlockWorldGenAPI&            target,
        ::Block const&                  leavesBlock,
        ::TreeHelper::TreeParams const& treeParams,
        ::BlockPos const&               origin,
        ::Random&                       random,
        int                             foliageHeight,
        int                             currentRadius,
        int                             y,
        bool                            flipRhombusShape,
        bool                            isDoubleTrunk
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
    MCNAPI ::std::optional<::BlockPos> $placeCanopy(
        ::IBlockWorldGenAPI&             target,
        ::BlockPos const&                origin,
        ::ITreeCanopy::BranchSize const& trunkSize,
        ::Random&                        random,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams,
        int,
        ::std::vector<::ITreeCanopy::AttachmentInfo> const&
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
