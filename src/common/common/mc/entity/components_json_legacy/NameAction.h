#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

struct NameAction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mNameFilters;
    ::ActorDefinitionTrigger     mOnNamed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addNameFilterByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI ~NameAction();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
