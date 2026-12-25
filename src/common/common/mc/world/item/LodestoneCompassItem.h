#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/AbstractCompassItem.h"
#include "mc/world/item/HandSlot.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/Item.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
class InteractionResult;
class ItemStack;
#if !defined(LL_PLAT_S)
class ItemStackBase;
class Level;
class LodestoneCompassComponent;
#endif
class Mob;
#if !defined(LL_PLAT_S)
class PositionTrackingId;
#endif
class Vec3;
#if !defined(LL_PLAT_S)
namespace PositionTrackingDB { class TrackingRecord; }
struct ActorUniqueID;
struct DimensionType;
#endif
// clang-format on

class LodestoneCompassItem : public ::AbstractCompassItem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getAnimationFrameFor(::Mob* holder, bool, ::ItemStack const* item, bool) const /*override*/;

    virtual ::InteractionResult _useOn(
        ::ItemStack&  item,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const /*override*/;

    virtual ~LodestoneCompassItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LodestoneCompassItem(::std::string const& name, int id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LodestoneCompassItem(::std::string const& name, int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LodestoneCompassItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::LodestoneCompassComponent* _tryGetOrAddComponent(
        ::PositionTrackingDB::TrackingRecord*                                            record,
        ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>> const& calcId
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static int getCompassFrame(
        ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>>& calcId,
        ::ItemStack const&                                                         item,
        ::Level const&                                                             level,
        ::BlockPos const&                                                          itemPosition,
        ::DimensionType const&                                                     itemDimension
    );

    MCNAPI static ::PositionTrackingId getPositionTrackingId(::ItemStackBase const& item);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool linkCompassToLodestone(::ItemStack& item, ::BlockSource& region, ::BlockPos pos);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name, int id);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getAnimationFrameFor(::Mob* holder, bool, ::ItemStack const* item, bool) const;

    MCNAPI ::InteractionResult $_useOn(
        ::ItemStack&  item,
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
