#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
class ActorEventResponse;
// clang-format on

struct ActorDefinitionModifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>               mAddGroups;
    ::std::vector<::std::string>               mRemoveGroups;
    ::std::vector<::ActorDefinitionTrigger>    mTriggers;
    ::std::vector<::ActorEventResponse const*> mResponses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorDefinitionModifier(::ActorDefinitionModifier const&);

    MCNAPI ::ActorDefinitionModifier& operator=(::ActorDefinitionModifier&&);

#if defined(LL_PLAT_A)
    MCNAPI ~ActorDefinitionModifier();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDefinitionModifier& operator=(ActorDefinitionModifier const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorDefinitionModifier const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
