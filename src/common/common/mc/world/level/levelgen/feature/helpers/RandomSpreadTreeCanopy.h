#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeCanopy.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
class Random;
class RenderParams;
namespace TreeHelper { struct TreeParams; }
// clang-format on

class RandomSpreadTreeCanopy : public ::ITreeCanopy {
public:
    // RandomSpreadTreeCanopy inner types declare
    // clang-format off
    struct WeightedBlockReference;
    // clang-format on

    // RandomSpreadTreeCanopy inner types define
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
    ::IntRange                                                      mCanopyHeight;
    ::IntRange                                                      mCanopyRadius;
    int                                                             mLeafPlacementAttempts;
    ::std::vector<::RandomSpreadTreeCanopy::WeightedBlockReference> mLeavesBlockDescriptors;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RandomSpreadTreeCanopy() /*override*/;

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
#if defined(LL_PLAT_A)
    MCNAPI RandomSpreadTreeCanopy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RandomSpreadTreeCanopy() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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
