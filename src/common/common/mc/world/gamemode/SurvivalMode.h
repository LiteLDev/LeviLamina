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

#if !defined(LL_PLAT_A)
    virtual bool interact(::Actor& entity, ::Vec3 const& location, ::HandSlot handSlot) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool interact(::Actor& entity, ::Vec3 const& location, ::HandSlot const handSlot);
#endif

    virtual bool destroyBlock(::BlockPos const& pos, uchar face) /*override*/;

    virtual bool startDestroyBlock(::BlockPos const& pos, uchar face, bool& hasDestroyedBlock) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot const handSlot);
#endif

#if !defined(LL_PLAT_A)
    virtual bool buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool isSimTick) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool buildBlock(::BlockPos const& pos, uchar face, ::HandSlot const handSlot, bool const isSimTick);
#endif

#if !defined(LL_PLAT_A)
    virtual bool useItem(::ItemStack& item, ::HandSlot handSlot) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool useItem(::ItemStack& item, ::HandSlot const handSlot);
#endif

#if !defined(LL_PLAT_A)
    virtual bool useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot handSlot) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot const handSlot);
#endif

#if !defined(LL_PLAT_A)
    virtual ::InteractionResult useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot        handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::InteractionResult useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot const  handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    );
#endif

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

#if !defined(LL_PLAT_A)
    MCAPI bool $interact(::Actor& entity, ::Vec3 const& location, ::HandSlot handSlot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $interact(::Actor& entity, ::Vec3 const& location, ::HandSlot const handSlot);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $destroyBlock(::BlockPos const& pos, uchar face);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $startDestroyBlock(::BlockPos const& pos, uchar face, bool& hasDestroyedBlock);

#if !defined(LL_PLAT_A)
    MCAPI void $startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $startBuildBlock(::BlockPos const& pos, uchar face, ::HandSlot const handSlot);
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool $buildBlock(::BlockPos const& pos, uchar face, ::HandSlot handSlot, bool isSimTick);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $buildBlock(::BlockPos const& pos, uchar face, ::HandSlot const handSlot, bool const isSimTick);
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool $useItem(::ItemStack& item, ::HandSlot handSlot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $useItem(::ItemStack& item, ::HandSlot const handSlot);
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool $useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot handSlot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $useItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot const handSlot);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::InteractionResult $useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot        handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::InteractionResult $useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot const  handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    );
#endif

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
