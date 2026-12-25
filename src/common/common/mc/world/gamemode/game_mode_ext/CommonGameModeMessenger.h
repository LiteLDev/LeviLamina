#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/gamemode/IGameModeMessenger.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class ItemStack;
class Player;
// clang-format on

namespace GameModeExt {

struct CommonGameModeMessenger : public ::IGameModeMessenger {
public:
    // member variables
    // NOLINTBEGIN
    ::Player& mPlayer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~CommonGameModeMessenger() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~CommonGameModeMessenger() /*override*/;
#endif

    virtual ::gsl::final_action<::std::function<void()>> createBlockBreakCaptureScope(
        ::std::function<void(::ItemStack const&, ::ItemStack const&, ::BlockPos const&)> callback
    ) /*override*/;

    virtual void sendDenyDestroyBlock(::BlockPos const& pos, int face) /*override*/;

    virtual void sendStartDestroyBlock(::BlockPos const& pos, int face) /*override*/;

    virtual void sendDestroyBlock(::Block const& oldBlock, ::BlockPos const& pos, int variantData) /*override*/;

    virtual void sendChangeContinueDestroyBlock(::BlockPos const& pos, int face) /*override*/;

    virtual void sendContinueDestroyAboutToDestroyBlock(::BlockPos const& pos, int face) /*override*/;

    virtual void sendStopDestroyBlock(::BlockPos const&, float) /*override*/;

    virtual void sendStartItemUseOn(::BlockPos const& pos, ::BlockPos const& buildPos, int face) /*override*/;

    virtual void sendStopItemUseOn(::BlockPos const& pos) /*override*/;

    virtual void tryRotateTowardsAimAssist() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CommonGameModeMessenger(::Player& player);

    MCNAPI ::Player& _getPlayer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CommonGameModeMessenger(::Player& player);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommonGameModeMessenger& operator=(CommonGameModeMessenger const&);
    CommonGameModeMessenger();
    CommonGameModeMessenger(CommonGameModeMessenger const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player);
#endif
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
    MCNAPI ::gsl::final_action<::std::function<void()>> $createBlockBreakCaptureScope(
        ::std::function<void(::ItemStack const&, ::ItemStack const&, ::BlockPos const&)> callback
    );

    MCNAPI void $sendDenyDestroyBlock(::BlockPos const& pos, int face);

    MCNAPI void $sendStartDestroyBlock(::BlockPos const& pos, int face);

    MCNAPI void $sendDestroyBlock(::Block const& oldBlock, ::BlockPos const& pos, int variantData);

    MCNAPI void $sendChangeContinueDestroyBlock(::BlockPos const& pos, int face);

    MCNAPI void $sendContinueDestroyAboutToDestroyBlock(::BlockPos const& pos, int face);

    MCNAPI void $sendStopDestroyBlock(::BlockPos const&, float);

    MCNAPI void $sendStartItemUseOn(::BlockPos const& pos, ::BlockPos const& buildPos, int face);

    MCNAPI void $sendStopItemUseOn(::BlockPos const& pos);

    MCNAPI void $tryRotateTowardsAimAssist();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace GameModeExt
