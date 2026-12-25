#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class Material;
namespace BlockEvents { class BlockPlaceEvent; }
namespace BlockEvents { class BlockQueuedTickEvent; }
struct BlockAnimateTickData;
// clang-format on

class SpongeBlock : public ::BlockType {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const /*override*/;

    virtual void neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const
        /*override*/;

    virtual ~SpongeBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SpongeBlock(::std::string const& nameId, int id, ::Material const& material);
#endif

    MCNAPI void onPlace(::BlockEvents::BlockPlaceEvent& eventData) const;

    MCNAPI void tick(::BlockEvents::BlockQueuedTickEvent& eventData) const;

#if defined(LL_PLAT_A)
    MCNAPI void _attemptAbsorbWater(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool _performAbsorbWater(::BlockSource& region, ::BlockPos const& startPos) const;

    MCNAPI void _setShouldDry(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI void _spawnAbsorbParticles(::BlockSource& region, ::BlockPos const& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpongeBlock(::std::string const& nameId, int id, ::Material const& material);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpongeBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static void _attemptAbsorbWater(::BlockSource& region, ::BlockPos const& pos);

    MCAPI static bool _performAbsorbWater(::BlockSource& region, ::BlockPos const& startPos);

    MCNAPI static void _setShouldDry(::BlockSource& region, ::BlockPos const& pos);

    MCNAPI static void _spawnAbsorbParticles(::BlockSource& region, ::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, ::Material const& material);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const;

    MCNAPI void $neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
