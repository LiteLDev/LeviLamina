#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/Item.h"
#include "mc/world/level/block/SignBlock.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class InteractionResult;
class ItemStack;
class ItemStackBase;
class Vec3;
// clang-format on

class SignItem : public ::Item {
public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::SignBlock::SignType, ::std::tuple<::Block const*, ::Block const*, ::Block const*>> mConvertMap;
    ::SignBlock::SignType                                                                           mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::Block const* getBlockToPlace(uchar face, ::Actor const& entity, ::BlockPos pos) const;
#endif

#if defined(LL_PLAT_A)
    virtual ::Block const* getBlockToPlace(uchar const face, ::Actor const& entity, ::BlockPos const pos) const;
#endif

    virtual bool _calculatePlacePos(::ItemStackBase const&, ::Actor const& entity, uchar& face, ::BlockPos& pos) const
        /*override*/;

    virtual ::InteractionResult _useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const /*override*/;

    virtual ~SignItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SignItem(::std::string const& name, int id, ::SignBlock::SignType type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool calculatePlacePos(::Actor const& entity, uchar& face, ::BlockPos& pos);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& name, int id, ::SignBlock::SignType type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Block const* $getBlockToPlace(uchar face, ::Actor const& entity, ::BlockPos pos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Block const* $getBlockToPlace(uchar const face, ::Actor const& entity, ::BlockPos const pos) const;
#endif

    MCNAPI bool $_calculatePlacePos(::ItemStackBase const&, ::Actor const& entity, uchar& face, ::BlockPos& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InteractionResult $_useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
