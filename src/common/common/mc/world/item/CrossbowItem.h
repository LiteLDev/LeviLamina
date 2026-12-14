#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/Item.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/ItemIconInfoType.h"
#endif
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/item/RangedWeaponItem.h"
#include "mc/world/item/ResolvedItemIconInfo.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
class ItemStackBase;
class Level;
class Mob;
class Player;
// clang-format on

class CrossbowItem : public ::RangedWeaponItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ResolvedItemIconInfo mFrame[5];
    int const              mMaxDurability;
    int const              mMaxMultiShots;
    float const            mMultishotAngleDelta;
    float const            mDefaultArrowPower;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Item& setIconInfo(::std::string const& name, int id) /*override*/;

    virtual ::ResolvedItemIconInfo
    getIconInfo(::ItemStackBase const& item, int newAnimationFrame, bool inInventoryPane) const /*override*/;

    virtual int
    getAnimationFrameFor(::Mob* holder, bool asItemEntity, ::ItemStack const* item, bool shouldAnimate) const
        /*override*/;

    virtual ::ItemStack& use(::ItemStack& instance, ::Player& player, ::HandSlot handSlot) const /*override*/;

    virtual ::ItemUseMethod useTimeDepleted(::ItemStack& inoutInstance, ::Level* level, ::Player* player) const
        /*override*/;

    virtual void releaseUsing(::ItemStack& item, ::Player* player, int durationLeft) const /*override*/;

    virtual void playSoundIncrementally(::ItemStack const& item, ::Mob& mob) const /*override*/;

    virtual int getEnchantSlot() const /*override*/;

    virtual bool canBeCharged() const /*override*/;

    virtual int getMaxUseDuration(::ItemStack const* instance) const /*override*/;

    virtual void enchantProjectile(::ItemStackBase const& weapon, ::Actor& projectile) const /*override*/;

    virtual ~CrossbowItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CrossbowItem(::std::string const& name, int id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrossbowItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, int id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Item& $setIconInfo(::std::string const& name, int id);

    MCNAPI ::ResolvedItemIconInfo
    $getIconInfo(::ItemStackBase const& item, int newAnimationFrame, bool inInventoryPane) const;

    MCNAPI int
    $getAnimationFrameFor(::Mob* holder, bool asItemEntity, ::ItemStack const* item, bool shouldAnimate) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack& $use(::ItemStack& instance, ::Player& player, ::HandSlot handSlot) const;

    MCNAPI ::ItemUseMethod $useTimeDepleted(::ItemStack& inoutInstance, ::Level* level, ::Player* player) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $releaseUsing(::ItemStack& item, ::Player* player, int durationLeft) const;

    MCNAPI void $playSoundIncrementally(::ItemStack const& item, ::Mob& mob) const;

    MCNAPI int $getEnchantSlot() const;

    MCNAPI bool $canBeCharged() const;

    MCNAPI int $getMaxUseDuration(::ItemStack const* instance) const;

    MCNAPI void $enchantProjectile(::ItemStackBase const& weapon, ::Actor& projectile) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
