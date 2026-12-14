#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/watchdog/scripting/WatchdogEventType.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ContextId; }
// clang-format on

namespace Scripting {

struct WatchdogEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkdd5682;
    ::ll::UntypedStorage<1, 1>                     mUnk85ed23;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf258b5;
    ::ll::UntypedStorage<8, 8>                     mUnkb983ab;
    ::ll::UntypedStorage<8, 8>                     mUnkff37ad;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WatchdogEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WatchdogEvent(
        ::Scripting::WatchdogEventType,
        ::Scripting::ContextId,
        ::std::string,
        ::std::chrono::milliseconds,
        uint64
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WatchdogEvent& operator=(WatchdogEvent const&);
    WatchdogEvent();
    WatchdogEvent(WatchdogEvent const&);
#endif

#if defined(LL_PLAT_A)
    WatchdogEvent& operator=(WatchdogEvent const&);
    WatchdogEvent();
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

} // namespace Scripting
