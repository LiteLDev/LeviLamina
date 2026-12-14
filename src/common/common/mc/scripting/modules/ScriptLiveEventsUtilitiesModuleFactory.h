#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/script_core/binding_factory/scripting/GenericModuleBindingFactory.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventCoordinator;
#if !defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
// clang-format on

class ScriptLiveEventsUtilitiesModuleFactory : public ::Scripting::GenericModuleBindingFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ScriptDeferredEventCoordinator> mScriptDeferredEventCoordinator;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptLiveEventsUtilitiesModuleFactory(::Bedrock::NotNullNonOwnerPtr<::ScriptDeferredEventCoordinator>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLiveEventsUtilitiesModuleFactory();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::mce::UUID const& ModuleUUID();
#endif
    // NOLINTEND
};
