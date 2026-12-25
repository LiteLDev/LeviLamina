#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/PlayerSleepStatus.h"

class PlayerSleepManager {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerSleepStatus             mPlayerSleepStatus;
    ::Bedrock::PubSub::Subscription mOnAnyGameplayUsersRemovedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerSleepManager();

    virtual void updateSleepingPlayerList();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerSleepManager();

    MCNAPI ::PlayerSleepStatus const& getPlayerSleepStatus() const;

    MCNAPI void setSleepStatus(::PlayerSleepStatus const& sleepStatus);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerSleepManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $updateSleepingPlayerList();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
