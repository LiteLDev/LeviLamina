#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/network/AsyncJoinAllow.h"
#include "mc/network/AsyncJoinDeny.h"
#include "mc/network/SourceClientHash.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class AsyncVerdictPromise;
class NetworkIdentifier;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
struct PlayerAuthenticationInfo;
// clang-format on

class AsyncJoinTaskManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // AsyncJoinTaskManager inner types declare
    // clang-format off
    struct PendingVerdictEntry;
    // clang-format on

    // AsyncJoinTaskManager inner types define
    struct PendingVerdictEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::Threading::Async<::std::vector<
            ::Bedrock::Threading::SharedAsync<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>>>
                           pendingVerdict;
        bool               disconnected;
        ::SourceClientHash sourceClientHash;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~PendingVerdictEntry();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<
        uint64,
        ::brstd::move_only_function<void(
            ::NetworkIdentifier const&,
            ::PlayerAuthenticationInfo const&,
            ::SubClientId,
            ::std::shared_ptr<::AsyncVerdictPromise>
        )>>
           mAsyncJoinCallbacks;
    uint64 mNextAsyncJoinCallbackId;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mAsyncJoinCallbacksMutex;
    ::std::unordered_map<uint64, ::AsyncJoinTaskManager::PendingVerdictEntry> mPendingVerdicts;
    uint64                                                                    mNextVerdictID;
    ::gsl::not_null<::std::unique_ptr<::TaskGroup>>                           mAsyncJoinTaskGroup;
    ::std::chrono::nanoseconds                                                mVerdictTimeout;
    ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>                     mDefaultVerdict;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncJoinTaskManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AsyncJoinTaskManager(
        ::std::unique_ptr<::TaskGroup>                        taskGroup,
        ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny> defaultJoinVerdict
    );

    MCNAPI ::Bedrock::Threading::Async<::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>> handleAsyncJoinCallbacks(
        ::NetworkIdentifier const&        source,
        ::PlayerAuthenticationInfo const& playerInfo,
        ::SubClientId                     subClientId
    );

    MCNAPI ::std::unique_ptr<uint64, ::std::function<void(uint64*)>> registerAsyncJoinCallback(
        ::brstd::move_only_function<void(
            ::NetworkIdentifier const&,
            ::PlayerAuthenticationInfo const&,
            ::SubClientId,
            ::std::shared_ptr<::AsyncVerdictPromise>
        )> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void removeExistingPendingVerdictIfPresent(::SourceClientHash sourceClientHash);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncJoinTaskManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::TaskGroup>                        taskGroup,
        ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny> defaultJoinVerdict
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
