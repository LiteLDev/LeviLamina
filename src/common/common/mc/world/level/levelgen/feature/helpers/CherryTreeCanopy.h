#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/ChanceInformation.h"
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

class CherryTreeCanopy : public ::ITreeCanopy {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor   mLeavesBlockDescriptor;
    ::IntRange          mHeight;
    ::IntRange          mRadius;
    int                 mTrunkWidth;
    ::ChanceInformation mWideBottomLayerHoleChance;
    ::ChanceInformation mCornerHoleChance;
    ::ChanceInformation mHangingLeavesChance;
    ::ChanceInformation mHangingLeavesExtensionChance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CherryTreeCanopy() /*override*/;

    virtual ::std::optional<::BlockPos> placeCanopy(
        ::IBlockWorldGenAPI&             target,
        ::BlockPos const&                pos,
        ::ITreeCanopy::BranchSize const& trunkSize,
        ::Random&                        random,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams,
        int,
        ::std::vector<::ITreeCanopy::AttachmentInfo> const&
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _placeLayerOfLeaves(
        ::IBlockWorldGenAPI&            target,
        ::Random&                       random,
        ::BlockPos const&               canopyPos,
        int                             layerOffset,
        ::Block const&                  leavesBlock,
        int                             radius,
        ::TreeHelper::TreeParams const& treeParams
    ) const;

    MCNAPI void _placeLayerOfLeavesWithHangingLeavesBelow(
        ::IBlockWorldGenAPI&            target,
        ::Random&                       random,
        ::BlockPos const&               canopyPos,
        int                             layerOffset,
        ::Block const&                  leavesBlock,
        int                             radius,
        ::TreeHelper::TreeParams const& treeParams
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
        ::BlockPos const&                pos,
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
