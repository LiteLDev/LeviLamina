#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/crash_manager/CrashManager.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
namespace Bedrock { class CrashFileProcessor; }
namespace Bedrock { class CrashTelemetryProcessor; }
namespace Bedrock { class WorkerPoolHandleInterface; }
namespace Bedrock { struct CrashManagerConfig; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class CrashManagerImpl : public ::Bedrock::CrashManager {
public:
    // CrashManagerImpl inner types declare
    // clang-format off
    struct CrashProcessorInfo;
    struct CrashedSessionInfo;
    // clang-format on

    // CrashManagerImpl inner types define
    using PathVector = ::std::vector<::Core::PathBuffer<::std::string>>;

    using ProcessCrashResult = bool;

    using ProcessCrashResultHandle = ::Bedrock::Threading::Async<bool>;

    struct CrashProcessorInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk32d89f;
        ::ll::UntypedStorage<8, 16>                    mUnkc9b0d8;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~CrashProcessorInfo();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        CrashProcessorInfo& operator=(CrashProcessorInfo const&);
        CrashProcessorInfo();
#endif

#if !defined(LL_PLAT_S)
        CrashProcessorInfo& operator=(CrashProcessorInfo const&);
        CrashProcessorInfo();
        CrashProcessorInfo(CrashProcessorInfo const&);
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

    struct CrashedSessionInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>                    mUnkc773ab;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfed3c9;
        ::ll::UntypedStorage<1, 1>                     mUnkdad209;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~CrashedSessionInfo();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        CrashedSessionInfo& operator=(CrashedSessionInfo const&);
        CrashedSessionInfo();
#endif

#if !defined(LL_PLAT_S)
        CrashedSessionInfo& operator=(CrashedSessionInfo const&);
        CrashedSessionInfo();
        CrashedSessionInfo(CrashedSessionInfo const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk332ec8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnkd54ed2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnka12ef9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk6c305f;
    ::ll::UntypedStorage<8, 16>                                      mUnkd9143d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk6d94e0;
    ::ll::UntypedStorage<8, 16>                                      mUnk728c57;
    ::ll::UntypedStorage<8, 16>                                      mUnk2c47ac;
    ::ll::UntypedStorage<8, 24>                                      mUnk84f00e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk2a8932;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk42e831;
    ::ll::UntypedStorage<8, 8>                                       mUnkfb3856;
    ::ll::UntypedStorage<1, 1>                                       mUnk56d4bc;
    ::ll::UntypedStorage<8, 16>                                      mUnk60bcc2;
    ::ll::UntypedStorage<1, 1>                                       mUnk6afa2c;
    ::ll::UntypedStorage<1, 1>                                       mUnkbbb515;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CrashManagerImpl() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CrashManagerImpl() /*override*/;
#endif

    virtual void initialize(::Bedrock::CrashManagerConfig const& config) /*override*/;

    virtual void setCrashProcessorForFileType(
        ::std::string_view                               fileExtension,
        ::std::shared_ptr<::Bedrock::CrashFileProcessor> processor
    ) /*override*/;

    virtual void
    setCrashTelemetryProcessor(::gsl::not_null<::Bedrock::CrashTelemetryProcessor*> processor) /*override*/;

    virtual void processCrashes(
        ::std::shared_ptr<::Bedrock::WorkerPoolHandleInterface> workerPool,
        ::Scheduler&                                            scheduler,
        bool                                                    isNetworkAvailable
    ) /*override*/;

    virtual void notifyCrashed() /*override*/;

    virtual void notifySystemError(uint errorCode, ::std::string const& errorMessage) /*override*/;

    virtual void recordCrashedSession(
        ::std::string_view sessionId,
        ::std::string_view serializedSession,
        int64              crashTime
    ) /*override*/;

    virtual void stopProcessingCrashes() /*override*/;

    virtual bool isCrashProcessingActive() const /*override*/;

    virtual ::std::string const& getCrashDataRoot() const /*override*/;

    virtual ::std::string const& getCrashedSessionFileSuffix() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<bool>
    _processOneCrash(::Core::PathBuffer<::std::string> const& filePath, ::Bedrock::CrashFileProcessor* processor);

    MCNAPI void _queueTask(::std::string_view name, ::std::function<void()>&& task);

    MCNAPI void _resetProcessingState();

    MCNAPI void _scanCrashFiles();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashManagerImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashManagerImpl& operator=(CrashManagerImpl const&);
    CrashManagerImpl(CrashManagerImpl const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $initialize(::Bedrock::CrashManagerConfig const& config);

    MCNAPI void $setCrashProcessorForFileType(
        ::std::string_view                               fileExtension,
        ::std::shared_ptr<::Bedrock::CrashFileProcessor> processor
    );

    MCNAPI void $setCrashTelemetryProcessor(::gsl::not_null<::Bedrock::CrashTelemetryProcessor*> processor);

    MCNAPI void $processCrashes(
        ::std::shared_ptr<::Bedrock::WorkerPoolHandleInterface> workerPool,
        ::Scheduler&                                            scheduler,
        bool                                                    isNetworkAvailable
    );

    MCNAPI void $notifyCrashed();

    MCNAPI void $notifySystemError(uint errorCode, ::std::string const& errorMessage);

    MCNAPI void
    $recordCrashedSession(::std::string_view sessionId, ::std::string_view serializedSession, int64 crashTime);

    MCNAPI void $stopProcessingCrashes();

    MCNAPI bool $isCrashProcessingActive() const;

    MCNAPI ::std::string const& $getCrashDataRoot() const;

    MCNAPI ::std::string const& $getCrashedSessionFileSuffix() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForImplBase();
#endif
    // NOLINTEND
};

} // namespace Bedrock
