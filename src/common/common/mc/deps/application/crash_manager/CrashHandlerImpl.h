#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/crash_manager/CrashFileProcessor.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class CrashManagerImpl; }
namespace Bedrock { class SessionInfo; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class CrashHandlerImpl : public ::Bedrock::CrashFileProcessor::CrashHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnkb4c71e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 168)> mUnkddcc05;
    ::ll::UntypedStorage<8, 8>                       mUnkbfdb6c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::Bedrock::SessionInfo> findCrashedSessionInfo(::std::string_view sessionId) const
        /*override*/;

    virtual void
    notifyCrashUploadStatus(::Bedrock::CrashFileProcessor::CrashHandler::StatusUpdate const& status) /*override*/;

    virtual void notifyDoneWithSession(::std::string_view sessionId) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~CrashHandlerImpl() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashHandlerImpl(::Bedrock::CrashManagerImpl&, ::Core::PathBuffer<::std::string> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashHandlerImpl& operator=(CrashHandlerImpl const&);
    CrashHandlerImpl();
    CrashHandlerImpl(CrashHandlerImpl const&);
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
    MCNAPI ::std::shared_ptr<::Bedrock::SessionInfo> $findCrashedSessionInfo(::std::string_view sessionId) const;

    MCNAPI void $notifyCrashUploadStatus(::Bedrock::CrashFileProcessor::CrashHandler::StatusUpdate const& status);

    MCNAPI void $notifyDoneWithSession(::std::string_view sessionId);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock
