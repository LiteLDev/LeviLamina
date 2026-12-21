#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogLevel.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/scripting/debugger/IScriptDebugger.h"
#include "mc/scripting/diagnostics/IDebuggerStatPublisher.h"

// auto generated forward declare list
// clang-format off
class DebuggerStat;
#if defined(LL_PLAT_A)
class IScriptDebuggerRequestHandler;
#endif
class IScriptDebuggerWatchdog;
class IScriptTelemetryLogger;
class LocalProfilerControlBroker;
class MinecraftCommands;
class ScriptPluginManager;
class ServerLevel;
namespace Core { class Path; }
namespace ScriptDebuggerMessages { struct CommandMessage; }
namespace ScriptDebuggerMessages { struct DebuggerRequestMessage; }
namespace ScriptDebuggerMessages { struct DiagnosticsSetActiveMessage; }
namespace ScriptDebuggerMessages { struct StartProfilerMessage; }
namespace ScriptDebuggerMessages { struct StopProfilerMessage; }
namespace Scripting { class ScriptEngine; }
namespace cereal { class DynamicValue; }
namespace cereal { struct ReflectionCtx; }
struct ScriptDebuggerSettings;
// clang-format on

class ScriptDebugger : public ::IScriptDebugger, public ::IDebuggerStatPublisher {
public:
    // ScriptDebugger inner types declare
    // clang-format off
    struct AutoAttachTelem;
    // clang-format on

    // ScriptDebugger inner types define
    enum class DebuggerMode : int {
        Stopped = 0,
        Connect = 1,
        Listen  = 2,
    };

    using DebuggerRequestHandler =
        ::std::function<void(::ScriptDebuggerMessages::DebuggerRequestMessage const&, ::ScriptDebugger&)>;

    struct AutoAttachTelem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk38ff41;
        ::ll::UntypedStorage<4, 4> mUnka61114;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(144, 120)> mUnk3ebe82;
    ::ll::UntypedStorage<8, 8>                       mUnk837ddd;
    ::ll::UntypedStorage<8, 8>                       mUnk71d3c6;
    ::ll::UntypedStorage<8, 8>                       mUnk97f75f;
    ::ll::UntypedStorage<8, 8>                       mUnkb6e308;
    ::ll::UntypedStorage<8, 8>                       mUnk4761c2;
    ::ll::UntypedStorage<8, 8>                       mUnkb478e4;
    ::ll::UntypedStorage<8, 8>                       mUnk84a6b8;
    ::ll::UntypedStorage<8, 8>                       mUnkcd64cf;
    ::ll::UntypedStorage<8, 8>                       mUnkecc112;
    ::ll::UntypedStorage<8, 8>                       mUnk3dbd8c;
    ::ll::UntypedStorage<8, 8>                       mUnkf91dec;
    ::ll::UntypedStorage<4, 4>                       mUnk96e291;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk775057;
    ::ll::UntypedStorage<4, 4>                       mUnk43749f;
    ::ll::UntypedStorage<8, 24>                      mUnk6a60c8;
    ::ll::UntypedStorage<8, 24>                      mUnk7dc4c7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnk2f3111;
    ::ll::UntypedStorage<4, 12>                      mUnka8a058;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptDebugger() /*override*/;

    virtual ::ScriptDebuggerSettings const& getSettings() const /*override*/;

    virtual bool connect(::std::string const& host, ushort port) /*override*/;

    virtual bool listen(ushort port) /*override*/;

    virtual void stop() /*override*/;

    virtual void startProfiler() /*override*/;

    virtual ::std::vector<::Core::Path> stopProfiler() /*override*/;

    virtual bool isStatPublisherEnabled() const /*override*/;

    virtual void publishStats(uint64 collectedTick, ::std::vector<::DebuggerStat> const& stats) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptDebugger(
        ::ScriptDebuggerSettings                                        settings,
        ::ServerLevel&                                                  serverLevel,
        ::MinecraftCommands&                                            commands,
        ::cereal::ReflectionCtx&                                        ctx,
        ::Scripting::ScriptEngine&                                      scriptEngine,
        ::ScriptPluginManager&                                          pluginManager,
        ::IScriptDebuggerWatchdog&                                      watchdog,
        ::IScriptTelemetryLogger&                                       telemetry,
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> const& profilerControlBroker
    );
#endif

    MCNAPI void _debuggerMessageHandler(::std::string_view message);

    MCNAPI void _handleCommandMessage(::ScriptDebuggerMessages::CommandMessage const& commandMessage);

    MCNAPI void
    _handleDebuggerRequestMessage(::ScriptDebuggerMessages::DebuggerRequestMessage const& debuggerRequestPayload);

    MCNAPI void _handleStartProfilerMessage(::ScriptDebuggerMessages::StartProfilerMessage const& profilerMessage);

    MCNAPI void _handleStopProfilerMessage(::ScriptDebuggerMessages::StopProfilerMessage const& profilerMessage);

#if !defined(LL_PLAT_A)
    MCNAPI void _sendNotification(::std::string_view message);
#endif

    MCNAPI bool _tryAttachRuntime(bool expectRuntime);

    MCNAPI bool _trySelectTarget();

#if defined(LL_PLAT_A)
    MCNAPI void addRequestHandler(::std::unique_ptr<::IScriptDebuggerRequestHandler> requestHandler);

    MCNAPI void attachRuntime();
#endif

    MCNAPI void registerDebuggerRequestHandler(
        ::std::string_view                                                                                command,
        ::std::function<void(::ScriptDebuggerMessages::DebuggerRequestMessage const&, ::ScriptDebugger&)> handler
    );

    MCNAPI void sendDebuggeeResponse(
        int                                     requestSeq,
        bool                                    success,
        ::std::string_view                      responseMessage,
        ::std::optional<::cereal::DynamicValue> args
    );

    MCNAPI void sendLog(::LogLevel logLevel, ::std::string_view message);

    MCNAPI void sendViews();

#if defined(LL_PLAT_A)
    MCNAPI void update();

    MCNAPI void waitAutoAttach(::std::chrono::seconds waitDuration);

    MCNAPI ::std::string _sanitizeHostName(::std::string const& host) const;

    MCNAPI void _sendNotification(::LogLevel logLevel, ::std::string_view message);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptDebugger(
        ::ScriptDebuggerSettings                                        settings,
        ::ServerLevel&                                                  serverLevel,
        ::MinecraftCommands&                                            commands,
        ::cereal::ReflectionCtx&                                        ctx,
        ::Scripting::ScriptEngine&                                      scriptEngine,
        ::ScriptPluginManager&                                          pluginManager,
        ::IScriptDebuggerWatchdog&                                      watchdog,
        ::IScriptTelemetryLogger&                                       telemetry,
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> const& profilerControlBroker
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDebugger& operator=(ScriptDebugger const&);
    ScriptDebugger();
    ScriptDebugger(ScriptDebugger const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    _handleDiagnosticsSetActiveMessage(::ScriptDebuggerMessages::DiagnosticsSetActiveMessage const& payload);

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string _sanitizeHostName(::std::string const& host);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptDebuggerSettings                                        settings,
        ::ServerLevel&                                                  serverLevel,
        ::MinecraftCommands&                                            commands,
        ::cereal::ReflectionCtx&                                        ctx,
        ::Scripting::ScriptEngine&                                      scriptEngine,
        ::ScriptPluginManager&                                          pluginManager,
        ::IScriptDebuggerWatchdog&                                      watchdog,
        ::IScriptTelemetryLogger&                                       telemetry,
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> const& profilerControlBroker
    );
#endif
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
    MCNAPI ::ScriptDebuggerSettings const& $getSettings() const;

    MCNAPI bool $connect(::std::string const& host, ushort port);

    MCNAPI bool $listen(ushort port);

    MCNAPI void $stop();

    MCNAPI void $startProfiler();

    MCNAPI ::std::vector<::Core::Path> $stopProfiler();

    MCNAPI bool $isStatPublisherEnabled() const;

    MCNAPI void $publishStats(uint64 collectedTick, ::std::vector<::DebuggerStat> const& stats);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIDebuggerStatPublisher();
#endif
    // NOLINTEND
};
