#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ActorDefinitionModifier;
// clang-format on

struct ActorUpgradeStartedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                                  mActor;
    ::std::string const                       mUpgrade;
    ::std::vector<::ActorDefinitionModifier>& mDefinitionModifiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ActorUpgradeStartedEvent();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorUpgradeStartedEvent& operator=(ActorUpgradeStartedEvent const&);
    ActorUpgradeStartedEvent();
    ActorUpgradeStartedEvent(ActorUpgradeStartedEvent const&);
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
