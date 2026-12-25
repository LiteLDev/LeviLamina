#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ScriptPluginManager;
class ServerLevel;
namespace Scripting { class IWatchdog; }
#endif
namespace Scripting { struct ContextId; }
// clang-format on

class ScriptWatchdog {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnkf8bb08;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk68269a;
    ::ll::UntypedStorage<4, 4>                     mUnkb0b84f;
    ::ll::UntypedStorage<4, 4>                     mUnk2bbfc1;
    ::ll::UntypedStorage<4, 4>                     mUnk447015;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptWatchdog();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptWatchdog();
#endif

    MCNAPI void disableTimingWarnings(::Scripting::ContextId contextId, bool disabled);

#if defined(LL_PLAT_A)
    MCNAPI void
    initWatchdogHandler(::Scripting::IWatchdog& watchdog, ::ServerLevel& level, ::ScriptPluginManager* pluginManager);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptWatchdog& operator=(::ScriptWatchdog const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWatchdog() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWatchdog(ScriptWatchdog const&);
#endif

#if defined(LL_PLAT_A)
    ScriptWatchdog& operator=(ScriptWatchdog const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& SCRIPT_WATCHDOG_JOB_QUEUE_PHASE_NAME();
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
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
