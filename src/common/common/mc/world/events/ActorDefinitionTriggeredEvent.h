#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct ActorDefinitionTriggeredEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&            mActor;
    ::std::string const mEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ActorDefinitionTriggeredEvent();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ActorDefinitionTriggeredEvent& operator=(ActorDefinitionTriggeredEvent const&);
    ActorDefinitionTriggeredEvent();
#endif

#if defined(LL_PLAT_C)
    ActorDefinitionTriggeredEvent& operator=(ActorDefinitionTriggeredEvent const&);
    ActorDefinitionTriggeredEvent();
    ActorDefinitionTriggeredEvent(ActorDefinitionTriggeredEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
