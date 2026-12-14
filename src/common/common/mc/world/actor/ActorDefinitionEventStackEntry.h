#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ActorDefinitionEventStackEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mEventName;
    ::std::string mEntityNameTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorDefinitionEventStackEntry();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ActorDefinitionEventStackEntry const& other) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
