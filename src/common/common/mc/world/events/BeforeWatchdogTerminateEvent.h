#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/world/events/WatchdogTerminateReason.h"

struct BeforeWatchdogTerminateEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::WatchdogTerminateReason      mWatchdogTerminateReason;
    // NOLINTEND
};
