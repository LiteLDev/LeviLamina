#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct ActorUpgradeTriggeredEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&            mActor;
    ::std::string const mUpgrade;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ActorUpgradeTriggeredEvent();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorUpgradeTriggeredEvent& operator=(ActorUpgradeTriggeredEvent const&);
    ActorUpgradeTriggeredEvent();
    ActorUpgradeTriggeredEvent(ActorUpgradeTriggeredEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
