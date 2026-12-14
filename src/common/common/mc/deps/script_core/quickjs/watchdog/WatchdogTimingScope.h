#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ContextId; }
namespace Scripting::QuickJS { class Watchdog; }
// clang-format on

namespace Scripting::QuickJS {

struct WatchdogTimingScope {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4c8983;
    ::ll::UntypedStorage<1, 1> mUnkc8ecb9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WatchdogTimingScope(::Scripting::QuickJS::Watchdog*, ::Scripting::ContextId);

    ~WatchdogTimingScope() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WatchdogTimingScope& operator=(WatchdogTimingScope const&);
    WatchdogTimingScope();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
