#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/bhave/BehaviorTreeDefinitionPtr.h"

// auto generated forward declare list
// clang-format off
class BehaviorFactory;
class BehaviorTreeDefinition;
class ResourcePackManager;
// clang-format on

class AutomationBehaviorTreeGroup {
public:
    // AutomationBehaviorTreeGroup inner types define
    using BehaviorDefinitionMap = ::std::unordered_map<::std::string, ::std::unique_ptr<::BehaviorTreeDefinition>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ResourcePackManager&                                                           mResourcePackManager;
    ::BehaviorFactory&                                                               mFactory;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::BehaviorTreeDefinition>> mDefinitions;
    ::std::unordered_set<::BehaviorTreeDefinitionPtr*>                               mRegisteredPtrs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AutomationBehaviorTreeGroup(::ResourcePackManager& packManager, ::BehaviorFactory& factory);
#endif

    MCNAPI ~AutomationBehaviorTreeGroup();

    MCNAPI ::BehaviorTreeDefinitionPtr tryGetDefinition(::std::string const& defId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AutomationBehaviorTreeGroup(::ResourcePackManager& packManager, ::BehaviorFactory& factory);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutomationBehaviorTreeGroup& operator=(AutomationBehaviorTreeGroup const&);
    AutomationBehaviorTreeGroup();
    AutomationBehaviorTreeGroup(AutomationBehaviorTreeGroup const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ResourcePackManager& packManager, ::BehaviorFactory& factory);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
