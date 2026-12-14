#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptObservableCallback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb366d2;
    ::ll::UntypedStorage<8, 16> mUnkf1933f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptObservableCallback(
        ::std::variant<::Scripting::Closure<void()>, ::std::function<void()>> callback,
        ::Scripting::WeakLifetimeScope&                                       scope
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObservableCallback(::ScriptModuleMinecraftServerUI::ScriptObservableCallback const&) = default;

    ScriptObservableCallback(::ScriptModuleMinecraftServerUI::ScriptObservableCallback&&) = default;

    ::ScriptModuleMinecraftServerUI::ScriptObservableCallback&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservableCallback const&) = default;

    ::ScriptModuleMinecraftServerUI::ScriptObservableCallback&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservableCallback&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObservableCallback();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::variant<::Scripting::Closure<void()>, ::std::function<void()>> callback,
        ::Scripting::WeakLifetimeScope&                                       scope
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
