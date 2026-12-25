#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/world/events/EventCoordinator.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/actor/PistonState.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class Block;
#endif
class BlockEventListener;
class BlockGameplayHandler;
#if defined(LL_PLAT_A)
class BlockPos;
class Dimension;
class ItemStackBase;
class Level;
class Player;
struct NewBlockID;
#endif
template <typename T0> class EventRef;
template <typename T0> struct BlockGameplayEvent;
template <typename T0> struct MutableBlockGameplayEvent;
// clang-format on

class BlockEventCoordinator : public ::EventCoordinator<::BlockEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::BlockGameplayHandler> mBlockGameplayHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BlockGameplayHandler& getBlockGameplayHandler();

    MCNAPI void registerBlockGameplayHandler(::std::unique_ptr<::BlockGameplayHandler>&& handler);

    MCNAPI void sendBlockDestroyedByPlayer(
        ::Player&              player,
        ::Block const&         destroyedBlock,
        ::BlockPos const&      pos,
        ::ItemStackBase const& currentItem,
        ::ItemStackBase const& itemBeforeBlockBreak
    );

    MCNAPI void sendBlockDestructionContinued(
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );

    MCNAPI void sendBlockDestructionStarted(
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );

    MCNAPI void sendBlockDestructionStopped(::Player& player, ::BlockPos const& blockPos, int progress);

    MCNAPI void sendBlockExploded(
        ::Dimension&      dimension,
        ::BlockPos const& blockPos,
        ::Block const&    destroyedBlock,
        ::Actor*          source
    );

    MCNAPI void sendBlockInPosWillBeDestroyedByPlayer(::Player& player, ::BlockPos const& pos);

    MCNAPI void sendBlockInteractedWith(::Player& player, ::BlockPos const& blockPos);

    MCNAPI void
    sendBlockMovedByPiston(::BlockPos const& pistonPos, ::BlockPos const& blockPos, ::PistonState const action);

    MCNAPI void
    sendBlockPlacedByPlayer(::Player& player, ::Block const& placedBlock, ::BlockPos const& pos, bool isUnderwater);

    MCNAPI ::std::optional<::std::string>
    sendEvent(::EventRef<::BlockGameplayEvent<::std::optional<::std::string>>> const& event);
#endif

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::BlockGameplayEvent<::CoordinatorResult>> const& event);

#if defined(LL_PLAT_A)
    MCNAPI void sendEvent(::EventRef<::BlockGameplayEvent<void>> const& event);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CoordinatorResult sendEvent(
        ::EventRef<::MutableBlockGameplayEvent<::CoordinatorResult>> event
    );

#if defined(LL_PLAT_A)
    MCNAPI void sendUnknownBlockReceived(::Level& level, ::NewBlockID const& blockId, ushort data);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
