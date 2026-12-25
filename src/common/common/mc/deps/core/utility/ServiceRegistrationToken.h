#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AppConfigs;
class ChunkRecyclerTelemetryData;
class ContentLog;
class DBStoragePerformanceData;
class DebuggerDiagnostics;
class FeatureToggles;
class IMinecraftEventing;
class IPacketObserver;
class NetworkDebugManager;
class ServerInstance;
namespace Bedrock { class CrashManager; }
namespace Bedrock { class DeviceIdManager; }
namespace Bedrock { class FilePickerManager; }
namespace Bedrock { class IApplicationDataStores; }
namespace Bedrock { class SessionInfoManager; }
namespace Bedrock { class WorkerPoolManager; }
namespace Bedrock { class WorldRecoveryTelemetryHandler; }
namespace Bedrock::Http { class DispatcherInterface; }
namespace Bedrock::Http { class HttpProblemSimulatorSettings; }
namespace CodeBuilder { class IManager; }
namespace Core { class LoadTimeProfiler; }
namespace flighting { class IFlightReader; }
struct ChunkPerformanceData;
struct ClientChunkGenerationValidationData;
struct ImguiProfiler;
struct ImportStructureMetaData;
struct LevelChunkAndSubChunkLoggingData;
struct LevelChunkMetaDataDebug;
struct ServerPerformanceData;
struct SubChunkRequestTrackingData;
// clang-format on

template <typename T0>
class ServiceRegistrationToken : public ::ll::IndirectReturn<ServiceRegistrationToken<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServiceRegistrationToken();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(T0*);

    ServiceRegistrationToken(::ServiceRegistrationToken<T0> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<T0>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::AppConfigs> : public ::ll::IndirectReturn<ServiceRegistrationToken<::AppConfigs>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::AppConfigs*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::AppConfigs> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::AppConfigs>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::CrashManager>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::CrashManager>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::CrashManager*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::CrashManager> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::CrashManager>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::DeviceIdManager>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::DeviceIdManager>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::DeviceIdManager*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::DeviceIdManager> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::DeviceIdManager>&&);

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::FilePickerManager>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::FilePickerManager>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::FilePickerManager*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::FilePickerManager> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::FilePickerManager>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::Http::DispatcherInterface>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::Http::DispatcherInterface>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::Http::DispatcherInterface*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::Http::DispatcherInterface> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::Http::DispatcherInterface>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::Http::HttpProblemSimulatorSettings>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::Http::HttpProblemSimulatorSettings>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::Http::HttpProblemSimulatorSettings*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::Http::HttpProblemSimulatorSettings> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::Http::HttpProblemSimulatorSettings>&&);

    ~ServiceRegistrationToken() = default;
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::IApplicationDataStores>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::IApplicationDataStores>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::IApplicationDataStores*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::IApplicationDataStores> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::IApplicationDataStores>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::SessionInfoManager>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::SessionInfoManager>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::SessionInfoManager*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::SessionInfoManager> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::SessionInfoManager>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::WorkerPoolManager>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::WorkerPoolManager>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::WorkerPoolManager*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::WorkerPoolManager> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::WorkerPoolManager>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Bedrock::WorldRecoveryTelemetryHandler>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Bedrock::WorldRecoveryTelemetryHandler>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Bedrock::WorldRecoveryTelemetryHandler*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::WorldRecoveryTelemetryHandler> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Bedrock::WorldRecoveryTelemetryHandler>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ChunkRecyclerTelemetryData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::ChunkRecyclerTelemetryData>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::ChunkRecyclerTelemetryData*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ChunkRecyclerTelemetryData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ChunkRecyclerTelemetryData>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::CodeBuilder::IManager>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::CodeBuilder::IManager>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::CodeBuilder::IManager*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::CodeBuilder::IManager> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::CodeBuilder::IManager>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ContentLog> : public ::ll::IndirectReturn<ServiceRegistrationToken<::ContentLog>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::ContentLog*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ContentLog> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ContentLog>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::Core::LoadTimeProfiler>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::Core::LoadTimeProfiler>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::Core::LoadTimeProfiler*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Core::LoadTimeProfiler> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::Core::LoadTimeProfiler>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::DBStoragePerformanceData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::DBStoragePerformanceData>> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::DBStoragePerformanceData*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::DBStoragePerformanceData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::DBStoragePerformanceData>&&);
#endif

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::DebuggerDiagnostics>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::DebuggerDiagnostics>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::DebuggerDiagnostics*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::DebuggerDiagnostics> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::DebuggerDiagnostics>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::FeatureToggles>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::FeatureToggles>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::FeatureToggles*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::FeatureToggles> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::FeatureToggles>&&);

#if defined(LL_PLAT_S)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::IMinecraftEventing>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::IMinecraftEventing>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::IMinecraftEventing*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::IMinecraftEventing> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::IMinecraftEventing>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::IPacketObserver>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::IPacketObserver>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::IPacketObserver*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::IPacketObserver> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::IPacketObserver>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::NetworkDebugManager>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::NetworkDebugManager>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::NetworkDebugManager*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::NetworkDebugManager> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::NetworkDebugManager>&&);

#if defined(LL_PLAT_S)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ServerInstance>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::ServerInstance>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    explicit ServiceRegistrationToken(::ServerInstance*);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ServerInstance> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ServerInstance>&&);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::flighting::IFlightReader>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::flighting::IFlightReader>> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::flighting::IFlightReader> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::flighting::IFlightReader>&&);

    explicit ServiceRegistrationToken(::flighting::IFlightReader*);
#endif

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ChunkPerformanceData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::ChunkPerformanceData>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::ChunkPerformanceData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ChunkPerformanceData>&&);

    explicit ServiceRegistrationToken(::ChunkPerformanceData*);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ClientChunkGenerationValidationData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::ClientChunkGenerationValidationData>> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::ClientChunkGenerationValidationData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ClientChunkGenerationValidationData>&&);

    explicit ServiceRegistrationToken(::ClientChunkGenerationValidationData*);
#endif

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ImguiProfiler>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::ImguiProfiler>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::ImguiProfiler> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ImguiProfiler>&&);

    explicit ServiceRegistrationToken(::ImguiProfiler*);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ImportStructureMetaData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::ImportStructureMetaData>> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::ImportStructureMetaData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ImportStructureMetaData>&&);

    explicit ServiceRegistrationToken(::ImportStructureMetaData*);
#endif

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::LevelChunkAndSubChunkLoggingData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::LevelChunkAndSubChunkLoggingData>> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::LevelChunkAndSubChunkLoggingData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::LevelChunkAndSubChunkLoggingData>&&);

    explicit ServiceRegistrationToken(::LevelChunkAndSubChunkLoggingData*);
#endif

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::LevelChunkMetaDataDebug>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::LevelChunkMetaDataDebug>> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::LevelChunkMetaDataDebug> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::LevelChunkMetaDataDebug>&&);

    explicit ServiceRegistrationToken(::LevelChunkMetaDataDebug*);
#endif

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::ServerPerformanceData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::ServerPerformanceData>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::ServerPerformanceData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::ServerPerformanceData>&&);

    explicit ServiceRegistrationToken(::ServerPerformanceData*);

#if !defined(LL_PLAT_A)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class ServiceRegistrationToken<::SubChunkRequestTrackingData>
: public ::ll::IndirectReturn<ServiceRegistrationToken<::SubChunkRequestTrackingData>> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk61dadd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ServiceRegistrationToken() = default;

    ServiceRegistrationToken(::ServiceRegistrationToken<::SubChunkRequestTrackingData> const&);

    ServiceRegistrationToken(::ServiceRegistrationToken<::SubChunkRequestTrackingData>&&);

    explicit ServiceRegistrationToken(::SubChunkRequestTrackingData*);
#endif

#if defined(LL_PLAT_C)
    ~ServiceRegistrationToken() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceRegistrationToken();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
