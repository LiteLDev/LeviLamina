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
#if !defined(LL_PLAT_A)
    MCNAPI NameAction(::NameAction&&);
#endif

    MCNAPI ~NameAction();

    MCNAPI void addNameFilterByName(::std::string const& name);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NameAction& operator=(NameAction const&);
    NameAction();
    NameAction(NameAction const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::NameAction&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
