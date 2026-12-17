#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ProgressHandler.h"
#include "mc/util/CallbackToken.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Bedrock { template <typename T0> struct ErrorInfo; }
// clang-format on

class RemoteStorageProviderSyncProgressHandler : public ::ProgressHandler {
public:
    // RemoteStorageProviderSyncProgressHandler inner types declare
    // clang-format off
    class SyncState;
    // clang-format on

    // RemoteStorageProviderSyncProgressHandler inner types define
    enum class State : int {
        Idle              = 0,
        WaitingForRequest = 1,
        Error             = 2,
        Complete          = 3,
    };

    class SyncState : public ::std::enable_shared_from_this<::RemoteStorageProviderSyncProgressHandler::SyncState> {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::atomic<::RemoteStorageProviderSyncProgressHandler::State>                         mState;
        ::ll::UntypedStorage<8, 72>                                                              mSyncSuccess;
        ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)> mCompletedCallback;
        ::std::atomic<bool> mCompletedCallbackCalled;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void
        onCompleted(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>> result, bool canceled);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit SyncState(::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SyncState();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::RemoteStorageProviderSyncProgressHandler::SyncState> mSyncState;
    ::std::function<
        ::CallbackToken(::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>)>
        mActionCallback;
    ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>
                                            mOnProgressHandlerCompletion;
    ::std::chrono::steady_clock::time_point mStartTimestamp;
    ::CallbackToken                         mSyncToken;
    ::std::string                           mScreenName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RemoteStorageProviderSyncProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel&) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel&) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RemoteStorageProviderSyncProgressHandler(
        ::std::function<
            ::CallbackToken(::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>)>
                                                                                                 actionCallback,
        ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)> completedCallback,
        ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>
                             onProgressHandlerCompletion,
        ::std::string const& screenName
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RemoteStorageProviderSyncProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<
            ::CallbackToken(::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>)>
                                                                                                 actionCallback,
        ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)> completedCallback,
        ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>
                             onProgressHandlerCompletion,
        ::std::string const& screenName
    );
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
    MCNAPI void $onStart(::MinecraftScreenModel&);

    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel&);

    MCNAPI void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
