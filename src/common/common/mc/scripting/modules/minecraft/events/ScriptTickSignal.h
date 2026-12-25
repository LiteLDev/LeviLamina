#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/Closure.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredFlushTracker;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptTickSignal {
public:
    // ScriptTickSignal inner types declare
    // clang-format off
    struct PendingUnsubscribe;
    struct Slot;
    struct PendingSubscribe;
    // clang-format on

    // ScriptTickSignal inner types define
    enum class IntervalStatus : uint {
        Once    = 0,
        Repeat  = 1,
        Expired = 2,
    };

    struct PendingUnsubscribe {
    public:
        // member variables
        // NOLINTBEGIN
        uint id;
        // NOLINTEND
    };

    struct Slot {
    public:
        // member variables
        // NOLINTBEGIN
        uint                                                                  id;
        uint                                                                  lastTick;
        ::ScriptModuleMinecraft::ScriptTickSignal::IntervalStatus             status;
        uint                                                                  initialInterval;
        uint                                                                  currentInterval;
        ::std::variant<::Scripting::Closure<void()>, ::std::function<void()>> closure;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Slot();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PendingSubscribe {
    public:
        // member variables
        // NOLINTBEGIN
        ::ScriptModuleMinecraft::ScriptTickSignal::Slot slot;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingSubscribe();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                                                           mNextId;
    bool                                                           mDispatching;
    ::std::vector<::ScriptModuleMinecraft::ScriptTickSignal::Slot> mActive;
    ::std::vector<::std::variant<
        ::ScriptModuleMinecraft::ScriptTickSignal::PendingSubscribe,
        ::ScriptModuleMinecraft::ScriptTickSignal::PendingUnsubscribe>>
        mPending;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processTick(uint currentTick, ::ScriptDeferredFlushTracker& deferredTracker);

    MCNAPI uint scheduleInterval(::Scripting::Closure<void()>&& closure, uint interval, uint currentTick);

    MCNAPI uint scheduleTimeout(::Scripting::Closure<void()>&& closure, uint delay, uint currentTick);

    MCNAPI uint scheduleTimeout(::std::function<void()> function, uint delay, uint currentTick);

    MCNAPI uint scheduleTimeoutSafe(::Scripting::Closure<void()>&& closure, uint currentTick);

#if defined(LL_PLAT_A)
    MCNAPI void unschedule(uint id);

    MCNAPI ::ScriptModuleMinecraft::ScriptTickSignal& operator=(::ScriptModuleMinecraft::ScriptTickSignal&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptTickSignal& operator=(ScriptTickSignal const&);
    ScriptTickSignal();
    ScriptTickSignal(ScriptTickSignal const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
