#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptItemStopUseIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct ItemStopUseEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemStopUseAfterEvent {
public:
    // ScriptItemStopUseAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptItemStopUseIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mScriptItem;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>                     mSource;
    int                                                                                             mUseDuration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptItemStopUseAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStopUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemStopUseAfterEvent(
        ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>>,
        ::Player const&,
        ::ItemStopUseEvent const&,
        ::Scripting::WeakLifetimeScope const&
    );

#if !defined(LL_PLAT_A)
    ScriptItemStopUseAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStopUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemStopUseAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStopUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
