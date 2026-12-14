#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_C)
#include "mc/world/level/levelgen/feature/helpers/ITreeCanopy.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/feature/helpers/tree_helper/AttachableDecoration.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_C)
class Block;
#endif
class BlockDescriptor;
class BlockPos;
class IBlockWorldGenAPI;
#if !defined(LL_PLAT_C)
class Random;
#endif
namespace TreeHelper { struct TreeParams; }
// clang-format on

namespace TreeHelper {

// functions
// NOLINTBEGIN
MCNAPI bool isValidTreePosition(::IBlockWorldGenAPI const& target, ::BlockPos const& pos);

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool isValidTreePosition(
    ::IBlockWorldGenAPI const&      target,
    ::BlockPos const&               pos,
    ::TreeHelper::TreeParams const& treeParams
);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::BlockPos> placeBaseBlock(
    ::IBlockWorldGenAPI&                    target,
    ::BlockPos const&                       pos,
    ::std::vector<::BlockDescriptor> const& validBaseBlocks
);

#if !defined(LL_PLAT_C)
MCNAPI ::std::optional<::BlockPos> placeRadialBlockGroup(
    ::IBlockWorldGenAPI& target,
    ::BlockPos const&    pos,
    ::Random&,
    ::Block const&                          block,
    int                                     radius,
    ::ITreeCanopy::BranchSize&              branchSize,
    bool                                    simplify,
    ::std::vector<::BlockDescriptor> const& mayGrowThrough
);
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool prepareSpawn(
    ::IBlockWorldGenAPI const&              target,
    ::BlockPos const&                       pos,
    int                                     treeHeight,
    ::std::vector<::BlockDescriptor> const& mayGrowOn,
    ::std::vector<::BlockDescriptor> const& mayGrowThrough
);

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::BlockPos> placeDecoratedBlock(
    ::IBlockWorldGenAPI&                                     target,
    ::BlockPos const&                                        pos,
    ::Random&                                                random,
    ::Block const&                                           block,
    ::TreeHelper::AttachableDecoration const&                decoration,
    ::TreeHelper::AttachableDecoration::DirectionMask const& mask
);
#endif
// NOLINTEND

} // namespace TreeHelper
