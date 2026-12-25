#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/ChanceInformation.h"
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeCanopy.h"
#include "mc/world/level/levelgen/feature/helpers/tree_helper/AttachableDecoration.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
class Random;
class RenderParams;
namespace TreeHelper { struct TreeParams; }
// clang-format on

class MangroveTreeCanopy : public ::ITreeCanopy {
public:
    // MangroveTreeCanopy inner types declare
    // clang-format off
    struct WeightedBlockReference;
    // clang-format on

    // MangroveTreeCanopy inner types define
    struct WeightedBlockReference {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockDescriptor mBlockDescriptor;
        float             mWeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                         mMinOffset;
    int                                                         mMaxOffset;
    int                                                         mMinWidth;
    float                                                       mRiseInv;
    int                                                         mRun;
    ::IntRange                                                  mCanopyHeight;
    ::IntRange                                                  mCanopyRadius;
    int                                                         mLeafPlacementAttempts;
    ::std::vector<::MangroveTreeCanopy::WeightedBlockReference> mLeavesBlockDescriptors;
    ::TreeHelper::AttachableDecoration                          mCanopyDecoration;
    ::BlockDescriptor                                           mHangingBlockDescriptor;
    ::ChanceInformation                                         mHangingBlockPlacementChance;
    int                                                         mRequiredEmptyBlocks;
    int                                                         mExclusionRadiusXZ;
    int                                                         mExclusionRadiusY;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MangroveTreeCanopy() /*override*/;

    virtual ::std::optional<::BlockPos> placeCanopy(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&,
        ::ITreeCanopy::BranchSize const&,
        ::Random& random,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams,
        int,
        ::std::vector<::ITreeCanopy::AttachmentInfo> const& attachmentInfos
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MangroveTreeCanopy();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::BlockPos> $placeCanopy(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&,
        ::ITreeCanopy::BranchSize const&,
        ::Random& random,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams,
        int,
        ::std::vector<::ITreeCanopy::AttachmentInfo> const& attachmentInfos
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
