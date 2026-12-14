#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/WatchdogTerminateReason.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct BeforeWatchdogTerminateEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWatchdogTerminateBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WatchdogTerminateReason mTerminateReason;
    bool                      mCancel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptWatchdogTerminateBeforeEvent(
        ::BeforeWatchdogTerminateEvent const& beforeWatchdogTerminateEvent,
        ::Scripting::WeakLifetimeScope const&
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWatchdogTerminateBeforeEvent(
        ::BeforeWatchdogTerminateEvent const& beforeWatchdogTerminateEvent,
        ::Scripting::WeakLifetimeScope const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWatchdogTerminateBeforeEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BeforeWatchdogTerminateEvent const& beforeWatchdogTerminateEvent,
        ::Scripting::WeakLifetimeScope const&
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
