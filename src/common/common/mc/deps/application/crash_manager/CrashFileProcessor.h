#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
namespace Bedrock { class SessionInfo; }
namespace Bedrock { class WorkerPoolHandleInterface; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class CrashFileProcessor {
public:
    // CrashFileProcessor inner types declare
    // clang-format off
    class CrashHandler;
    // clang-format on

    // CrashFileProcessor inner types define
    enum class ProcessMode : int {
        SYNCHRONOUS  = 0,
        ASYNCHRONOUS = 1,
    };

    using NotNullCrashHandlerPtr = ::gsl::not_null<::std::shared_ptr<::Bedrock::CrashFileProcessor::CrashHandler>>;

    using ProcessCrashHandle = ::Bedrock::Threading::Async<bool>;

    class CrashHandler {
    public:
        // CrashHandler inner types declare
        // clang-format off
        struct StatusUpdate;
        // clang-format on

        // CrashHandler inner types define
        struct StatusUpdate {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk41f5ce;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk74df02;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdfedeb;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI ~StatusUpdate();
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            StatusUpdate& operator=(StatusUpdate const&);
            StatusUpdate();
#endif

#if defined(LL_PLAT_A)
            StatusUpdate& operator=(StatusUpdate const&);
            StatusUpdate();
            StatusUpdate(StatusUpdate const&);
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

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~CrashHandler() = default;

        virtual ::std::shared_ptr<::Bedrock::SessionInfo>
        findCrashedSessionInfo(::std::string_view sessionId) const = 0;

        virtual void
        notifyCrashUploadStatus(::Bedrock::CrashFileProcessor::CrashHandler::StatusUpdate const& status) = 0;

        virtual void notifyDoneWithSession(::std::string_view sessionId) = 0;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CrashFileProcessor() = default;

    virtual bool
    getSessionIDFromFile(::std::string& outSessionID, ::Core::PathBuffer<::std::string> const& filePath) const = 0;

    virtual ::Bedrock::CrashFileProcessor::ProcessMode
    beginCrashProcessing(uint64, ::std::shared_ptr<::Bedrock::WorkerPoolHandleInterface>, ::Scheduler&) = 0;

    virtual ::Bedrock::Threading::Async<bool> processCrash(
        ::gsl::not_null<::std::shared_ptr<::Bedrock::CrashFileProcessor::CrashHandler>> const& handler,
        ::Core::PathBuffer<::std::string> const&                                               filePath
    ) = 0;

    virtual void doneCrashProcessing() = 0;
    // NOLINTEND
};

} // namespace Bedrock
