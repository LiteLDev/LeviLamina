#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class Container;
#endif
class ItemStack;
class Player;
namespace BlockEvents { class BlockPlaceEvent; }
namespace BlockEvents { class BlockPlayerInteractEvent; }
struct BlockAnimateTickData;
struct Brightness;
// clang-format on

class RespawnAnchorBlock : public ::BlockType {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getVariant(::Block const& block) const /*override*/;

    virtual void animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const /*override*/;

    virtual bool isInteractiveBlock() const /*override*/;

    virtual ::Brightness getLightEmission(::Block const& block) const /*override*/;

    virtual bool canSpawnAt(::BlockSource const& region, ::BlockPos const& pos) const /*override*/;

    virtual void notifySpawnedAt(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual bool hasComparatorSignal() const /*override*/;

    virtual int getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const
        /*override*/;

    virtual ~RespawnAnchorBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RespawnAnchorBlock(::std::string const& nameId, int id);
#endif

    MCNAPI void onPlace(::BlockEvents::BlockPlaceEvent& eventData) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void use(::BlockEvents::BlockPlayerInteractEvent& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RespawnAnchorBlock(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RespawnAnchorBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _bumpCharge(::BlockSource& region, ::BlockPos const& pos, ::Player* source, short delta);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _bumpCharge(::BlockSource& region, ::BlockPos const& pos, ::Player* source, short const delta);

    MCNAPI static bool addItem(
        ::Container&       fromContainer,
        int                slot,
        ::ItemStack const& item,
        ::BlockSource&     region,
        ::Block const&     block,
        ::BlockPos const&  pos
    );
#endif

    MCNAPI static bool
    addItem(::ItemStack const& item, ::BlockSource& region, ::Block const& block, ::BlockPos const& pos);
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
    MCNAPI int $getVariant(::Block const& block) const;

    MCNAPI void $animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const;

    MCNAPI bool $isInteractiveBlock() const;

    MCNAPI ::Brightness $getLightEmission(::Block const& block) const;

    MCNAPI bool $canSpawnAt(::BlockSource const& region, ::BlockPos const& pos) const;

    MCNAPI void $notifySpawnedAt(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool $hasComparatorSignal() const;

    MCNAPI int
    $getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
