#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/watchdog/scripting/IWatchdog.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ContextId; }
namespace Scripting { struct WatchdogEvent; }
namespace Scripting { struct WatchdogSettings; }
#if !defined(LL_PLAT_A)
namespace Scripting::QuickJS { class ContextTimings; }
#endif
struct JSContext;
struct JSRuntime;
// clang-format on

namespace Scripting::QuickJS {

class Watchdog : public ::Scripting::IWatchdog {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnkf51b5d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke25189;
    ::ll::UntypedStorage<8, 8>                                        mUnk1c5268;
    ::ll::UntypedStorage<8, 16>                                       mUnke2db5d;
    ::ll::UntypedStorage<8, 16>                                       mUnk8ff3a5;
    ::ll::UntypedStorage<8, 8>                                        mUnkdabcec;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnka7de21;
    ::ll::UntypedStorage<8, 24>                                       mUnkdbc59c;
    ::ll::UntypedStorage<8, 24>                                       mUnk51ade5;
    ::ll::UntypedStorage<8, 8>                                        mUnkbb6dd4;
    ::ll::UntypedStorage<1, 1>                                        mUnkc10073;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Watchdog() /*override*/;

    virtual void
    setWatchdogEventHandler(::std::function<void(::Scripting::WatchdogEvent)> watchdogEventHandler) /*override*/;

    virtual void setWatchdogInterruptPollCounter(uint counter) /*override*/;

    virtual void beginTiming(::Scripting::ContextId contextId) /*override*/;

    virtual void endTiming(::Scripting::ContextId contextId) /*override*/;

    virtual void pushPhase(::std::string const& namedPhase, ::std::chrono::microseconds frameBaseLine) /*override*/;

    virtual void popPhase() /*override*/;

    virtual void endFrame() /*override*/;

    virtual void resetTimings() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _endContextTiming(::Scripting::ContextId contextId);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::QuickJS::ContextTimings& _getOrCreateContextTime(::Scripting::ContextId contextId);

    MCNAPI void _sendWatchdogEvent(::Scripting::WatchdogEvent watchdogEvent);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Watchdog(::JSRuntime*, ::Scripting::WatchdogSettings);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Watchdog& operator=(Watchdog const&);
    Watchdog();
    Watchdog(Watchdog const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _outOfMemoryHandler(::JSContext* ctx, void* runtimeOpaque);

    MCNAPI static int _stackOverflowHandler(::JSContext* ctx, void* runtimeOpaque);

    MCNAPI static int _timeoutHandler(::JSContext* ctx, void* runtimeOpaque);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setWatchdogEventHandler(::std::function<void(::Scripting::WatchdogEvent)> watchdogEventHandler);

    MCNAPI void $setWatchdogInterruptPollCounter(uint counter);

    MCNAPI void $beginTiming(::Scripting::ContextId contextId);

    MCNAPI void $endTiming(::Scripting::ContextId contextId);

    MCNAPI void $pushPhase(::std::string const& namedPhase, ::std::chrono::microseconds frameBaseLine);

    MCNAPI void $popPhase();

    MCNAPI void $endFrame();

    MCNAPI void $resetTimings();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
