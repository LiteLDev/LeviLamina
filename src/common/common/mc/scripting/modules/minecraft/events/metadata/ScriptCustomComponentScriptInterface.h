#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/scripting/Version.h"
#include "mc/scripting/modules/minecraft/IScriptCustomComponentScriptInterface.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class IScriptCustomComponentEventClosure; }
// clang-format on

namespace ScriptModuleMinecraft {

template <uint64 T0>
class ScriptCustomComponentScriptInterface {};

template <>
class ScriptCustomComponentScriptInterface<16>
: public ::ScriptModuleMinecraft::CustomComponentEventHelpers::IScriptCustomComponentScriptInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::std::shared_ptr<::ScriptModuleMinecraft::IScriptCustomComponentEventClosure>, 16> mClosures;
    ::Scripting::Version                                                                             mVersion;
    ::Scripting::WeakLifetimeScope                                                                   mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI
    ScriptCustomComponentScriptInterface(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<16> const&);

    MCNAPI ScriptCustomComponentScriptInterface(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<16>&&);
#endif

    MCNAPI ~ScriptCustomComponentScriptInterface();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<16>&
    operator=(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<16>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCustomComponentScriptInterface& operator=(ScriptCustomComponentScriptInterface const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<16> const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<16>&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class ScriptCustomComponentScriptInterface<7>
: public ::ScriptModuleMinecraft::CustomComponentEventHelpers::IScriptCustomComponentScriptInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::std::shared_ptr<::ScriptModuleMinecraft::IScriptCustomComponentEventClosure>, 7> mClosures;
    ::Scripting::Version                                                                            mVersion;
    ::Scripting::WeakLifetimeScope                                                                  mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ScriptCustomComponentScriptInterface(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<7> const&);

    MCNAPI ~ScriptCustomComponentScriptInterface();

#if defined(LL_PLAT_A)
    MCNAPI ScriptCustomComponentScriptInterface(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<7>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomComponentScriptInterface& operator=(ScriptCustomComponentScriptInterface const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<7> const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomComponentScriptInterface<7>&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
