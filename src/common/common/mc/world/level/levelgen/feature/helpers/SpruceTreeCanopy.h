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

class SpruceTreeCanopy : public ::ITreeCanopy {
public:
    // member variables
    // NOLINTBEGIN
    ::IntRange        mLowerOffset;
    ::IntRange        mUpperOffset;
    ::IntRange        mRadius;
    ::BlockDescriptor mLeafBlockDescriptor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SpruceTreeCanopy() /*override*/;

    virtual ::std::optional<::BlockPos> placeCanopy(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::ITreeCanopy::BranchSize const&,
        ::Random& random,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams,
        int,
        ::std::vector<::ITreeCanopy::AttachmentInfo> const&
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
    MCNAPI ::std::optional<::BlockPos> $placeCanopy(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::ITreeCanopy::BranchSize const&,
        ::Random& random,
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
