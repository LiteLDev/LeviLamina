#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/IScriptTelemetryLogger.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class ScriptPluginManagerResult;
// clang-format on

class MinecraftScriptTelemetryLogger : public ::IScriptTelemetryLogger {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk2304b6;
    ::ll::UntypedStorage<8, 8> mUnk754388;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPluginDiscovery(::ScriptPluginManagerResult const& pluginManagerResult) /*override*/;

    virtual void onPluginRun(::ScriptPluginManagerResult const& pluginManagerResult) /*override*/;

    virtual void onDebuggerListen(bool autoAttach) /*override*/;

    virtual void onDebuggerConnect(bool autoAttach, int retries) /*override*/;

    virtual ~MinecraftScriptTelemetryLogger() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MinecraftScriptTelemetryLogger(::IMinecraftEventing& eventing, bool isClientside);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MinecraftScriptTelemetryLogger(::IMinecraftEventing& eventing, bool isClientside);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftScriptTelemetryLogger& operator=(MinecraftScriptTelemetryLogger const&);
    MinecraftScriptTelemetryLogger();
    MinecraftScriptTelemetryLogger(MinecraftScriptTelemetryLogger const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftEventing& eventing, bool isClientside);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onPluginDiscovery(::ScriptPluginManagerResult const& pluginManagerResult);

    MCNAPI void $onPluginRun(::ScriptPluginManagerResult const& pluginManagerResult);

    MCNAPI void $onDebuggerListen(bool autoAttach);

    MCNAPI void $onDebuggerConnect(bool autoAttach, int retries);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
