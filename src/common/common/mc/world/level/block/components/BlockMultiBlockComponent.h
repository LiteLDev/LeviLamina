#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/MultiBlockPart.h"
#include "mc/platform/brstd/bitset.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/level/block/components/IBlockComponent.h"
#include "mc/world/level/block/traits/block_trait/MultiBlockPlacementDirectionBehavior.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AABB;
#endif
class Block;
class BlockChangeContext;
class BlockPos;
class BlockSource;
class CircuitSystem;
namespace BlockEvents { class BlockBreakEvent; }
struct BlockPart;
// clang-format on

class BlockMultiBlockComponent : public ::IBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    uchar                                              mDirection;
    uchar                                              mPartCount;
    ::brstd::bitset<4, uchar>                          mSnowLoggableParts;
    ::BlockTrait::MultiBlockPlacementDirectionBehavior mPlacementBehavior;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockMultiBlockComponent(
        uchar                                              partCount,
        uchar                                              direction,
        ::BlockTrait::MultiBlockPlacementDirectionBehavior placementBehavior
    );
#endif

    MCNAPI bool
    _forEachPart(::Block const& part, ::brstd::function_ref<bool(::BlockPart const&, uchar)> callback) const;

    MCNAPI uchar _getDirectionOverride(::Block const& part) const;

    MCNAPI bool canSurvive(::BlockSource const& region, ::Block const& block, ::BlockPos const& pos) const;

    MCNAPI bool forEachPartInWorldSpace(
        ::Block const&                                  part,
        ::BlockPos const&                               partPos,
        ::brstd::function_ref<bool(::BlockPart const&)> callback
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI uchar getDirection(::Block const& part) const;
#endif

    MCNAPI ::BlockPos getDistanceToMultiBlockEnd(::Block const& part) const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos getDistanceToMultiBlockStart(::Block const& part) const;

    MCNAPI ::AABB getOutlineShape(::Block const& part, ::BlockPos const& partWorldPos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI uchar getPartCount() const;
#endif

    MCNAPI bool isMultiBlockStart(::Block const& part) const;

    MCNAPI bool isSnowLoggable(::Block const& part) const;

#if defined(LL_PLAT_A)
    MCNAPI bool mayPlace(::BlockSource& region, ::Block const& block, ::BlockPos const& pos) const;
#endif

    MCNAPI void onEvent(::BlockEvents::BlockBreakEvent& event) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockMultiBlockComponent() = default;

#if !defined(LL_PLAT_A)
    BlockMultiBlockComponent(
        uchar                                              partCount,
        uchar                                              direction,
        ::BlockTrait::MultiBlockPlacementDirectionBehavior placementBehavior
    );
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::SharedTypes::v1_26_20::MultiBlockPart getMultiBlockPartId(::Block const& part);

    MCNAPI static ::BlockPos
    getSnowLoggablePosition(::Block const& part, ::BlockSource const& region, ::BlockPos const& snowLayerPosition);

    MCNAPI static void onPlace(
        ::BlockSource&              region,
        ::Block const&              placementBlock,
        ::Block const&              oldBlock,
        ::BlockPos const&           pos,
        ::BlockChangeContext const& changeSourceContext
    );

    MCNAPI static void setSnowLoggablePart(::Block& part);

    MCNAPI static void
    setupRedstoneConsumerComponent(::Block const& block, ::BlockPos const& pos, ::CircuitSystem& circuitSystem);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        uchar                                              partCount,
        uchar                                              direction,
        ::BlockTrait::MultiBlockPlacementDirectionBehavior placementBehavior
    );
#endif
    // NOLINTEND
};
