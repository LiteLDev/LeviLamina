#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventResult.h"
#include "mc/world/level/block/actor/PistonState.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class Dimension;
class ItemStackBase;
class Level;
class Player;
struct BlockNotificationEvent;
struct NewBlockID;
// clang-format on

class BlockEventListener {
public:
    // BlockEventListener inner types define
    using EventType = ::BlockNotificationEvent;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockEventListener() = default;

    virtual ::EventResult
    onBlockPlacedByPlayer(::Player& player, ::Block const& placedBlock, ::BlockPos const& pos, bool isUnderwater);

    virtual ::EventResult onBlockDestroyedByPlayer(
        ::Player&              player,
        ::Block const&         destroyedBlock,
        ::BlockPos const&      pos,
        ::ItemStackBase const& currentItem,
        ::ItemStackBase const& itemBeforeBlockBreak
    );

    virtual ::EventResult onBlockInPosWillBeDestroyedByPlayer(::Player& player, ::BlockPos const& pos);

    virtual ::EventResult
    onBlockMovedByPiston(::BlockPos const& pistonPos, ::BlockPos const& blockPos, ::PistonState const action);

    virtual ::EventResult onBlockDestructionStopped(::Player& player, ::BlockPos const& blockPos, int progress);

    virtual ::EventResult onBlockDestructionStarted(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );

    virtual ::EventResult onBlockDestructionContinued(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    block,
        uchar const       face,
        int const         previousProgress
    );

    virtual ::EventResult onBlockInteractedWith(::Player& player, ::BlockPos const& blockPos);

    virtual ::EventResult
    onBlockExploded(::Dimension& dimension, ::BlockPos const& blockPos, ::Block const& destroyedBlock, ::Actor* source);

    virtual ::EventResult onBlockModified(::BlockPos const& pos, ::Block const& oldBlock, ::Block const& newBlock);

    virtual ::EventResult onUnknownBlockReceived(::Level& level, ::NewBlockID const& blockId, ushort data);

    virtual ::EventResult onEvent(::BlockNotificationEvent const& event);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::EventResult
    $onBlockPlacedByPlayer(::Player& player, ::Block const& placedBlock, ::BlockPos const& pos, bool isUnderwater);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onBlockDestroyedByPlayer(
        ::Player&              player,
        ::Block const&         destroyedBlock,
        ::BlockPos const&      pos,
        ::ItemStackBase const& currentItem,
        ::ItemStackBase const& itemBeforeBlockBreak
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onBlockInPosWillBeDestroyedByPlayer(
        ::Player&         player,
        ::BlockPos const& pos
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onBlockMovedByPiston(
        ::BlockPos const&   pistonPos,
        ::BlockPos const&   blockPos,
        ::PistonState const action
    );

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onBlockDestructionStopped(::Player& player, ::BlockPos const& blockPos, int progress);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onBlockDestructionStarted(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar const       face,
        int const         previousProgress
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onBlockDestructionContinued(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    block,
        uchar const       face,
        int const         previousProgress
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onBlockInteractedWith(::Player& player, ::BlockPos const& blockPos);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onBlockExploded(
        ::Dimension&      dimension,
        ::BlockPos const& blockPos,
        ::Block const&    destroyedBlock,
        ::Actor*          source
    );

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onBlockModified(::BlockPos const& pos, ::Block const& oldBlock, ::Block const& newBlock);

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onUnknownBlockReceived(::Level& level, ::NewBlockID const& blockId, ushort data);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onEvent(::BlockNotificationEvent const& event);
#endif
    // NOLINTEND
};
