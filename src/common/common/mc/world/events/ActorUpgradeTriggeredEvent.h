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
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorUpgradeTriggeredEvent& operator=(ActorUpgradeTriggeredEvent const&);
    ActorUpgradeTriggeredEvent();
#endif
    // NOLINTEND
};
