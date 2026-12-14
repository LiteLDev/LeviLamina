#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ScriptPluginManagerResult;
// clang-format on

class IScriptTelemetryLogger {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IScriptTelemetryLogger() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IScriptTelemetryLogger();
#endif

    virtual void onPluginDiscovery(::ScriptPluginManagerResult const& pluginManagerResult);

    virtual void onPluginRun(::ScriptPluginManagerResult const& pluginManagerResult);

    virtual void onDebuggerListen(bool autoAttach);

    virtual void onDebuggerConnect(bool autoAttach, int retries);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
