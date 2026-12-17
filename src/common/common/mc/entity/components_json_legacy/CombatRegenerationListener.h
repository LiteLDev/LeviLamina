#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/events/ActorEventListener.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ActorEventCoordinator;
struct ActorNotificationEvent;
// clang-format on

class CombatRegenerationListener : public ::ActorEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorEventCoordinator& mActorEventCoordinator;
    ::ActorUniqueID          mTargetActorId;
    ::ActorUniqueID          mMobId;
    bool                     mTargetKilledByMob;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CombatRegenerationListener() /*override*/;

    virtual ::EventResult onEvent(::ActorNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit CombatRegenerationListener(::ActorEventCoordinator& coordinator);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit CombatRegenerationListener(::ActorEventCoordinator& coordinator);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CombatRegenerationListener& operator=(CombatRegenerationListener const&);
    CombatRegenerationListener();
    CombatRegenerationListener(CombatRegenerationListener const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorEventCoordinator& coordinator);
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
    MCNAPI ::EventResult $onEvent(::ActorNotificationEvent const& event);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
