#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/world/level/material/Material.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockActor;
class BlockPos;
class BlockSource;
class Container;
class ItemInstance;
class Vec3;
namespace BlockEvents { class BlockPlaceEvent; }
// clang-format on

class PumpkinBlock : public ::BlockType {
public:
    // member variables
    // NOLINTBEGIN
    bool mLit;
    bool mCarved;
    // NOLINTEND

public:
    /// The game additionally calls
    /// `BlockType::_subscribeForEvent<BlockEvents::BlockPlaceEvent, PumpkinBlock>(&PumpkinBlock::onPlace, false)`
    /// at the end of this constructor. That call only wires up event plumbing (it bottoms out in
    /// `BlockEventManager::_getOrAddExecutor` / `BlockEventPublishingExecutor::_subscribe`, whose own
    /// dependencies were not worth restoring), so it is omitted here.
    PumpkinBlock(::std::string const& nameId, int id, bool lit, bool carved)
    : ::BlockType(nameId, id, ::Material::getMaterial(::SharedTypes::v1_26_20::MaterialType::Solid)) {
        mLit        = lit;
        mCarved     = carved;
        mIsMobPiece = true;
    }

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool mayPlace(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual int getVariant(::Block const& block) const /*override*/;

    virtual uchar getMappedFace(uchar face, ::Block const& block) const /*override*/;

    virtual ::ItemInstance asItemInstance(::Block const&, ::BlockActor const*) const /*override*/;

    virtual bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const
        /*override*/;

    virtual ~PumpkinBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PumpkinBlock(::std::string const& nameId, int id, bool lit, bool carved);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void onPlace(::BlockEvents::BlockPlaceEvent& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PumpkinBlock(::std::string const& nameId, int id, bool lit, bool carved);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PumpkinBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, bool lit, bool carved);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $mayPlace(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getVariant(::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uchar $getMappedFace(uchar face, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemInstance $asItemInstance(::Block const&, ::BlockActor const*) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
