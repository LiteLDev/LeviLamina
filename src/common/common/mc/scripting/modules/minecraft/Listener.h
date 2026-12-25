#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class IScriptWorldAfterEvents; }
// clang-format on

namespace ScriptModuleMinecraft::ScriptGlobalEventListenerUtils {

struct Listener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                                                   mScope;
    ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> mScriptEventsHandle;
    bool                                                                             mIsV010;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Listener(
        ::Scripting::WeakLifetimeScope                                                   scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> events,
        bool                                                                             isV010
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Listener(
        ::Scripting::WeakLifetimeScope                                                   scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> events,
        bool                                                                             isV010
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Listener();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::WeakLifetimeScope                                                   scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> events,
        bool                                                                             isV010
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::ScriptGlobalEventListenerUtils
