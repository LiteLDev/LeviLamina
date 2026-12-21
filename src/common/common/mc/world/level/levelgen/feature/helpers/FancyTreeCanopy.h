#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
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

class FancyTreeCanopy : public ::ITreeCanopy {
public:
    // member variables
    // NOLINTBEGIN
    int               mHeight;
    int               mRadius;
    ::BlockDescriptor mLeavesBlockDescriptor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FancyTreeCanopy() /*override*/;

    virtual ::std::optional<::BlockPos> placeCanopy(
        ::IBlockWorldGenAPI&             target,
        ::BlockPos const&                pos,
        ::ITreeCanopy::BranchSize const& trunkSize,
        ::Random&,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams,
        int,
        ::std::vector<::ITreeCanopy::AttachmentInfo> const&
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos> _fillLayer(
        ::IBlockWorldGenAPI&            target,
        ::BlockPos const&               pos,
        ::Block const&                  leavesBlock,
        int                             radius,
        ::TreeHelper::TreeParams const& treeParams
    ) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::BlockPos> _fillLayer(
        ::IBlockWorldGenAPI&            target,
        ::BlockPos const&               pos,
        ::Block const&                  leavesBlock,
        int                             radius,
        ::TreeHelper::TreeParams const& treeParams
    );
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
        ::IBlockWorldGenAPI&             target,
        ::BlockPos const&                pos,
        ::ITreeCanopy::BranchSize const& trunkSize,
        ::Random&,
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
