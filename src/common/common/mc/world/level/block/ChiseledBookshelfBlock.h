#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/ActorBlockBase.h"
#include "mc/world/level/block/BlockType.h"
#endif
#include "mc/world/level/block/FaceDirectionalActorBlock.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockActor;
class BlockPos;
class BlockSource;
class ChiseledBookshelfBlockActor;
class ItemInstance;
class ItemStack;
class Player;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
namespace BlockEvents { class BlockPlayerInteractEvent; }
// clang-format on

class ChiseledBookshelfBlock : public ::FaceDirectionalActorBlock {
public:
    // ChiseledBookshelfBlock inner types define
    enum class SlotState : int {
        Free     = 0,
        Occupied = 1,
        Invalid  = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isInteractiveBlock() const /*override*/;

    virtual bool hasComparatorSignal() const /*override*/;

    virtual int getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const
        /*override*/;

    virtual void onRemove(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual ::ItemInstance asItemInstance(::Block const& block, ::BlockActor const*) const /*override*/;

    virtual ~ChiseledBookshelfBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChiseledBookshelfBlock(::std::string const& nameId, int id);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void use(::BlockEvents::BlockPlayerInteractEvent& eventData) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _retrieveBook(::Player& player, ::ChiseledBookshelfBlockActor& bookshelfActor, int const hitSlot) const;

    MCNAPI void _setBook(
        ::Player&                      player,
        ::ItemStack                    heldItem,
        ::ChiseledBookshelfBlockActor& bookshelfActor,
        int                            hitSlot,
        ::HandSlot                     handSlot
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChiseledBookshelfBlock(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChiseledBookshelfBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static bool _retrieveBook(::Player& player, ::ChiseledBookshelfBlockActor& bookshelfActor, int hitSlot);

    MCAPI static void _setBook(
        ::Player&                      player,
        ::ItemStack                    heldItem,
        ::ChiseledBookshelfBlockActor& bookshelfActor,
        int                            hitSlot,
        ::HandSlot                     handSlot
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::ChiseledBookshelfBlock::SlotState
    getBlockSlotState(::BlockPos const& blockPos, ::Vec3 const& blockHit, uchar faceHit, ::BlockSource const& region);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ChiseledBookshelfBlock::SlotState getBlockSlotState(
        ::BlockPos const&    blockPos,
        ::Vec3 const&        blockHit,
        uchar const          faceHit,
        ::BlockSource const& region
    );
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
    MCNAPI bool $isInteractiveBlock() const;

    MCNAPI bool $hasComparatorSignal() const;

    MCNAPI int
    $getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const;

    MCNAPI void $onRemove(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI ::ItemInstance $asItemInstance(::Block const& block, ::BlockActor const*) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
