#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ActorDefinitionModifier;
// clang-format on

struct ActorUpgradeEndedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                                       mActor;
    ::std::string const                            mUpgrade;
    ::std::vector<::ActorDefinitionModifier> const mDefinitionModifiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorUpgradeEndedEvent(::ActorUpgradeEndedEvent const&);
#endif

    MCNAPI ~ActorUpgradeEndedEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorUpgradeEndedEvent& operator=(ActorUpgradeEndedEvent const&);
    ActorUpgradeEndedEvent();
#endif

#if defined(LL_PLAT_A)
    ActorUpgradeEndedEvent& operator=(ActorUpgradeEndedEvent const&);
    ActorUpgradeEndedEvent();
    ActorUpgradeEndedEvent(ActorUpgradeEndedEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorUpgradeEndedEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
