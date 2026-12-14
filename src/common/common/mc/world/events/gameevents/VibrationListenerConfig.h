#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
class GameEvent;
struct GameEventContext;
// clang-format on

class VibrationListenerConfig {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~VibrationListenerConfig() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~VibrationListenerConfig();
#endif

    virtual void
    onSignalReceive(::BlockSource&, ::BlockPos const&, ::GameEvent const&, ::Actor*, float, uint, ::Actor*) = 0;

    virtual bool isValidVibration(::GameEvent const& gameEvent);

    virtual bool
    shouldListen(::BlockSource& region, ::GameEvent const& gameEvent, ::GameEventContext const& gameEventContext) = 0;

    virtual void onSerializableDataChanged(::BlockSource& region);

    virtual bool canReceiveOnlyIfAdjacentChunksAreTicking() const;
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
    MCNAPI bool $isValidVibration(::GameEvent const& gameEvent);

    MCNAPI void $onSerializableDataChanged(::BlockSource& region);

    MCNAPI bool $canReceiveOnlyIfAdjacentChunksAreTicking() const;
    // NOLINTEND
};
