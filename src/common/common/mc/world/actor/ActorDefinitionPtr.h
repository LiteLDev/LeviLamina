#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorDefinition;
class ActorDefinitionGroup;
// clang-format on

class ActorDefinitionPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionGroup* mGroup;
    ::ActorDefinition*      mPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorDefinitionPtr(::ActorDefinitionPtr const& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ActorDefinitionPtr();

#if !defined(LL_PLAT_A)
    MCNAPI ::ActorDefinitionPtr& operator=(::ActorDefinitionPtr const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorDefinitionPtr() = default;

    ActorDefinitionPtr(::ActorDefinitionGroup&, ::ActorDefinition&);

#if defined(LL_PLAT_A)
    ActorDefinitionPtr(::ActorDefinitionPtr const& rhs) = default;
#endif

    ActorDefinitionPtr(::ActorDefinitionPtr&&) = default;

#if defined(LL_PLAT_A)
    ::ActorDefinitionPtr& operator=(::ActorDefinitionPtr const& rhs) = default;
#endif

    ::ActorDefinitionPtr& operator=(::ActorDefinitionPtr&&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ActorDefinitionPtr const& NONE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorDefinitionPtr const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
