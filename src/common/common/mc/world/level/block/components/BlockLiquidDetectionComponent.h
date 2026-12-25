#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_0/block/DetectionRule.h"
#include "mc/deps/shared_types/v1_26_0/block/LiquidType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
class BlockPos;
#endif
// clang-format on

struct BlockLiquidDetectionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::DetectionRule mWaterDetectionRule;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canBeDestroyedByLiquidSpread(::Block const& block);

    MCNAPI static bool canContainLiquid(::Block const& block);

    MCNAPI static bool isLiquidBlocking(::Block const& block);

    MCNAPI static bool liquidCanFlowIntoFromDirection(
        ::Block const&                                            block,
        uchar                                                     flowIntoFacing,
        ::std::function<::Block const&(::BlockPos const&)> const& getBlock,
        ::BlockPos const&                                         pos
    );

    MCNAPI static bool liquidClipsAgainstCollider(::Block const& block);

    MCNAPI static bool liquidSpreadCausesSpawn(::Block const& block);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::set<::SharedTypes::v1_26_0::LiquidType> const& supportedLiquids();
    // NOLINTEND
};
