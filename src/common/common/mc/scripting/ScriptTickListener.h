#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/LevelEventListener.h"
#include "mc/world/events/ScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class DebuggerDiagnostics;
class Level;
class LevelEventCoordinator;
class ScriptAsyncJobCoordinator;
class ScriptDeferredEventCoordinator;
class ScriptPluginManager;
struct ServerPerformanceData;
// clang-format on

class ScriptTickListener : public ::LevelEventListener, public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription         mFlushingCoroutineSubscription;
    ::ScriptDeferredEventCoordinator&       mDeferredEventCoordinator;
    ::LevelEventCoordinator&                mLevelEventCoordinator;
    ::ScriptPluginManager&                  mPluginManager;
    ::DebuggerDiagnostics&                  mDiagnostics;
    ::ScriptAsyncJobCoordinator&            mAsyncJobCoordinator;
    uint64                                  mCurrentTick;
    ::std::chrono::steady_clock::time_point mLevelTickStartTime;
    ::std::chrono::steady_clock::time_point mScriptTickStartTime;
    ::std::chrono::nanoseconds              mScriptCoroutineDuration;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptTickListener() /*override*/;

    virtual ::EventResult onLevelTickStart(::Level& level) /*override*/;

    virtual ::EventResult onLevelTickEnd(::Level&) /*override*/;

    virtual void onScriptTickStart() /*override*/;

    virtual void onScriptTickEnd() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ServerPerformanceData& _getServerPerfData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTickListener(
        ::ScriptDeferredEventCoordinator&,
        ::LevelEventCoordinator&,
        ::ScriptPluginManager&,
        ::DebuggerDiagnostics&,
        ::ScriptAsyncJobCoordinator&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTickListener& operator=(ScriptTickListener const&);
    ScriptTickListener();
    ScriptTickListener(ScriptTickListener const&);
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
    MCNAPI ::EventResult $onLevelTickStart(::Level& level);

    MCNAPI ::EventResult $onLevelTickEnd(::Level&);

    MCNAPI void $onScriptTickStart();

    MCNAPI void $onScriptTickEnd();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForScriptDeferredEventListener();
#endif
    // NOLINTEND
};
