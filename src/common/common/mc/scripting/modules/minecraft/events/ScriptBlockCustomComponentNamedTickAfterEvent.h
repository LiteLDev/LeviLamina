#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/ScriptBlockEvent.h"
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentAfterEvent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentInterface; }
#endif
namespace ScriptModuleMinecraft { struct ScriptBlockCustomComponentNamedTickIntermediateStorage; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { template <typename T0, typename T1> class ScriptCustomComponentToExecute; }
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockCustomComponentNamedTickAfterEvent : public ::ScriptModuleMinecraft::ScriptBlockEvent,
                                                       public ::ScriptModuleMinecraft::ScriptCustomComponentAfterEvent {
public:
    // ScriptBlockCustomComponentNamedTickAfterEvent inner types define
    using IntermediateStorage = ::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickIntermediateStorage;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string mNamespace;
    ::std::string mEventName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptBlockCustomComponentNamedTickAfterEvent(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickAfterEvent const&
    );

    MCNAPI ScriptBlockCustomComponentNamedTickAfterEvent(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickIntermediateStorage const& eventData,
        ::Scripting::WeakLifetimeScope const&                                                  scope
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptBlockCustomComponentNamedTickAfterEvent();

    MCNAPI ::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickAfterEvent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ScriptBlockCustomComponentNamedTickAfterEvent(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickAfterEvent&&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockCustomComponentNamedTickAfterEvent& operator=(ScriptBlockCustomComponentNamedTickAfterEvent const&);
    ScriptBlockCustomComponentNamedTickAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::ScriptModuleMinecraft::ScriptCustomComponentToExecute<
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentInterface const&,
        void>>
    tryGetComponentsToExecute(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickIntermediateStorage const& eventData
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickAfterEvent const&);

    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickIntermediateStorage const& eventData,
        ::Scripting::WeakLifetimeScope const&                                                  scope
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockCustomComponentNamedTickAfterEvent&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
