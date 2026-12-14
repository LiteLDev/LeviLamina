#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWorldClockRestartBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mClock;
    int                         mNewTime;
    bool                        mCancel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptWorldClockRestartBeforeEvent(
        ::gsl::not_null<::WorldClock*> const  clock,
        int                                   newTime,
        ::Scripting::WeakLifetimeScope const& scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWorldClockRestartBeforeEvent(
        ::gsl::not_null<::WorldClock*> const  clock,
        int                                   newTime,
        ::Scripting::WeakLifetimeScope const& scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockRestartBeforeEvent();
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
    MCNAPI void*
    $constructor(::gsl::not_null<::WorldClock*> const clock, int newTime, ::Scripting::WeakLifetimeScope const& scope);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
