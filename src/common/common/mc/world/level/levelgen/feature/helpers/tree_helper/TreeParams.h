#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
#if !defined(LL_PLAT_C)
class Random;
#endif
// clang-format on

namespace TreeHelper {

struct TreeParams {
public:
    // member variables
    // NOLINTBEGIN
    int                              mNumBaseClusters;
    int                              mClusterRadius;
    ::std::vector<::BlockDescriptor> mValidBaseBlocks;
    ::std::vector<::BlockDescriptor> mBaseMayReplace;
    ::std::vector<::BlockDescriptor> mMayGrowOn;
    ::std::vector<::BlockDescriptor> mMayReplace;
    ::std::vector<::BlockDescriptor> mMayGrowThrough;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void _replaceBaseBlockAt(::IBlockWorldGenAPI& target, ::BlockPos const& pos) const;

#if !defined(LL_PLAT_C)
    MCNAPI void
    placeBaseCluster(::IBlockWorldGenAPI& target, ::BlockPos const& pos, ::Random& random, int trunkWidth) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~TreeParams();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace TreeHelper
