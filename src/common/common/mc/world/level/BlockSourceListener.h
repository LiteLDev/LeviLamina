#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockChangedEventTarget.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockActor;
class BlockPos;
class BlockSource;
struct ActorBlockSyncMessage;
// clang-format on

class BlockSourceListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BlockSourceListener() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BlockSourceListener();
#endif

    virtual void onSourceCreated(::BlockSource& source);

    virtual void onSourceDestroyed(::BlockSource& source);

    virtual void onAreaChanged(::BlockSource& source, ::BlockPos const& min, ::BlockPos const& max);

    virtual void onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    );

    virtual void onBrightnessChanged(::BlockSource& source, ::BlockPos const& pos);

    virtual void onBlockEntityChanged(::BlockSource& source, ::BlockActor& te);

    virtual void onEntityChanged(::BlockSource& source, ::Actor& entity);

    virtual void onBlockEvent(::BlockSource& source, int x, int y, int z, int b0, int b1);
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
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onSourceCreated(::BlockSource& source);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onSourceDestroyed(::BlockSource& source);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $onAreaChanged(::BlockSource& source, ::BlockPos const& min, ::BlockPos const& max);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onBrightnessChanged(::BlockSource& source, ::BlockPos const& pos);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onBlockEntityChanged(::BlockSource& source, ::BlockActor& te);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onEntityChanged(::BlockSource& source, ::Actor& entity);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onBlockEvent(::BlockSource& source, int x, int y, int z, int b0, int b1);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
