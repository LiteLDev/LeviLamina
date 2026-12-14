#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MultiplayerLockState {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MultiplayerLockState();

    virtual bool isLocked() const;

    virtual void setLockedByBehaviorPack(bool isLocked);

    virtual void setLockedByResourcePack(bool isLocked);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isLocked() const;

    MCNAPI void $setLockedByBehaviorPack(bool isLocked);

    MCNAPI void $setLockedByResourcePack(bool isLocked);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
