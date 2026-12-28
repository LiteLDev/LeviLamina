#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/gamemode/GameMode.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class InteractionResult;
class ItemStack;
class Player;
class Vec3;
// clang-format on

class SurvivalMode : public ::GameMode {
public:
    // member variables
    // NOLINTBEGIN
    bool                        mIsTrialMode;
    bool                        mHasDisplayedIntro;
    int                         mTrialEndedReminder;
    ::std::function<void(bool)> mShowUpsellScreenCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool attack(::Actor& entity, ::Vec3 const& hitPosition) /*override*/;

    virtual bool interact(::Actor& entity, ::Vec3 const& location, ::HandSlot handSlot) /*override*/;

    virtual bool destroyBlock(::BlockPos const& pos, uchar face) /*override*/;

    virtual bool startDestroyBlock(::BlockPos const& pos, uchar face, bool& hasDestroyedBlock) /*override*/;

    virtual void startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot) /*override*/;

    virtual bool buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool isSimTick) /*override*/;

    virtual bool useItem(::ItemStack& item, ::HandSlot handSlot) /*override*/;

    virtual bool useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot handSlot) /*override*/;

    virtual ::InteractionResult useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot        handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    ) /*override*/;

    virtual void tick() /*override*/;

    virtual void setTrialMode(bool isEnabled) /*override*/;

    virtual bool isInTrialMode() /*override*/;

    virtual void registerUpsellScreenCallback(::std::function<void(bool)> callback) /*override*/;

    virtual ~SurvivalMode() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SurvivalMode(::Player& player);

    MCNAPI void _messagePlayers(::std::string message);

    MCNAPI void _showTrialReminder(bool force);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SurvivalMode();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static bool& mTrialHasEnded();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Player& player);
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $attack(::Actor& entity, ::Vec3 const& hitPosition);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $interact(::Actor& entity, ::Vec3 const& location, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $destroyBlock(::BlockPos const& pos, uchar face);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $startDestroyBlock(::BlockPos const& pos, uchar face, bool& hasDestroyedBlock);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool isSimTick);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $useItem(::ItemStack& item, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InteractionResult $useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot        handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    );

    MCNAPI void $tick();

    MCNAPI void $setTrialMode(bool isEnabled);

    MCNAPI bool $isInTrialMode();

    MCNAPI void $registerUpsellScreenCallback(::std::function<void(bool)> callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
