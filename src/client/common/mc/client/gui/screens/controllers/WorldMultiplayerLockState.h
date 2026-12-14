#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MultiplayerLockState.h"

// auto generated forward declare list
// clang-format off
class LevelDataWrapper;
// clang-format on

class WorldMultiplayerLockState : public ::MultiplayerLockState {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelDataWrapper& mLevelData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldMultiplayerLockState() /*override*/;

    virtual bool isLocked() const /*override*/;

    virtual void setLockedByBehaviorPack(bool isLocked) /*override*/;

    virtual void setLockedByResourcePack(bool isLocked) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WorldMultiplayerLockState(::LevelDataWrapper&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldMultiplayerLockState& operator=(WorldMultiplayerLockState const&);
    WorldMultiplayerLockState();
    WorldMultiplayerLockState(WorldMultiplayerLockState const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
