#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/FallingBlock.h"
#include "mc/world/level/block/SpeleothemBlock.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
namespace BlockEvents { class BlockRandomTickEvent; }
struct BlockAnimateTickData;
// clang-format on

class PointedDripstoneBlock : public ::SpeleothemBlock {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const /*override*/;

    virtual void randomTick(::BlockEvents::BlockRandomTickEvent& eventData) const /*override*/;

    virtual bool canGrow(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& stalactiteTipPos) const
        /*override*/;

    virtual bool _canGrow(::Block const& rootBlock, ::Block const& aboveRootLiquidBlock) const /*override*/;

    virtual ~PointedDripstoneBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PointedDripstoneBlock(::std::string const& nameId, int id);
#endif

    MCNAPI void fillCauldron(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI ::std::optional<::SharedTypes::v1_26_20::MaterialType>
    getCauldronFillLiquidType(::BlockSource& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos>
    getStalactiteTipBelowFillSource(::BlockSource& region, ::BlockPos const& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PointedDripstoneBlock(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PointedDripstoneBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _canDrip(::BlockSource& region, ::BlockPos const& pos);

    MCNAPI static bool _canFillCauldron(::Block const& block);

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::BlockPos> _findFillableCauldronBelowStalactiteTip(
        ::BlockSource&                        region,
        ::BlockPos const&                     stalactiteTipPos,
        ::SharedTypes::v1_26_20::MaterialType liquidType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::BlockPos> _findFillableCauldronBelowStalactiteTip(
        ::BlockSource&                              region,
        ::BlockPos const&                           stalactiteTipPos,
        ::SharedTypes::v1_26_20::MaterialType const liquidType
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static void addDripParticle(::BlockSource& region, ::BlockPos const& pos, ::ParticleType particleType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void addDripParticle(::BlockSource& region, ::BlockPos const& pos, ::ParticleType const particleType);

    MCNAPI static ::std::optional<::BlockPos>
    findStalactiteTipAboveCauldron(::BlockSource& region, ::BlockPos const& cauldronPos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const;

    MCNAPI void $randomTick(::BlockEvents::BlockRandomTickEvent& eventData) const;

    MCNAPI bool $canGrow(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& stalactiteTipPos) const;

    MCNAPI bool $_canGrow(::Block const& rootBlock, ::Block const& aboveRootLiquidBlock) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
