#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ActorDefinitionModifier;
// clang-format on

struct ActorDefinitionEndedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                                       mActor;
    ::std::string const                            mEvent;
    ::std::vector<::ActorDefinitionModifier> const mDefinitionModifiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorDefinitionEndedEvent(::ActorDefinitionEndedEvent const&);
#endif

    MCNAPI ~ActorDefinitionEndedEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionEndedEvent& operator=(ActorDefinitionEndedEvent const&);
    ActorDefinitionEndedEvent();
#endif

#if defined(LL_PLAT_A)
    ActorDefinitionEndedEvent& operator=(ActorDefinitionEndedEvent const&);
    ActorDefinitionEndedEvent();
    ActorDefinitionEndedEvent(ActorDefinitionEndedEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorDefinitionEndedEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
