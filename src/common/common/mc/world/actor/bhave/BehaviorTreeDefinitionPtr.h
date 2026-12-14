#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AutomationBehaviorTreeGroup;
class BehaviorTreeDefinition;
// clang-format on

class BehaviorTreeDefinitionPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::AutomationBehaviorTreeGroup* mGroup;
    ::BehaviorTreeDefinition*      mPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BehaviorTreeDefinitionPtr();

    MCNAPI ~BehaviorTreeDefinitionPtr();

    MCNAPI ::BehaviorTreeDefinitionPtr& operator=(::BehaviorTreeDefinitionPtr&& moved);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BehaviorTreeDefinitionPtr() = default;
#endif

    BehaviorTreeDefinitionPtr(::AutomationBehaviorTreeGroup&, ::BehaviorTreeDefinition&);

    BehaviorTreeDefinitionPtr(::BehaviorTreeDefinitionPtr const&) = default;

    BehaviorTreeDefinitionPtr(::BehaviorTreeDefinitionPtr&&) = default;

#if !defined(LL_PLAT_A)
    ~BehaviorTreeDefinitionPtr() = default;
#endif

    ::BehaviorTreeDefinitionPtr& operator=(::BehaviorTreeDefinitionPtr const&) = default;

#if !defined(LL_PLAT_A)
    ::BehaviorTreeDefinitionPtr& operator=(::BehaviorTreeDefinitionPtr&& moved) = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BehaviorTreeDefinitionPtr const& NONE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
