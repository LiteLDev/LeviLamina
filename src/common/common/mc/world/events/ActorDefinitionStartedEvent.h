#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ActorDefinitionModifier;
// clang-format on

struct ActorDefinitionStartedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                                  mActor;
    ::std::string const                       mEvent;
    ::std::vector<::ActorDefinitionModifier>& mDefinitionModifiers;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionStartedEvent& operator=(ActorDefinitionStartedEvent const&);
    ActorDefinitionStartedEvent();
#endif
    // NOLINTEND
};
