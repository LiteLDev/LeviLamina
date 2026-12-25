#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/network/services/signaling/player_messaging/NetworkID.h"

// auto generated forward declare list
// clang-format off
class SignalingConsumerRefCount;
class SignalingService;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

class SignalingConsumerSignInOwner {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::SignalingService> const                                      mSignalingService;
    ::std::shared_ptr<::SignalingConsumerRefCount>                                   mSignalingConsumerRefCount;
    ::std::unique_ptr<::TaskGroup> const                                             mTaskGroup;
    ::PlayerMessaging::NetworkID                                                     mId;
    ::Bedrock::Threading::SharedAsync<::std::optional<::PlayerMessaging::NetworkID>> mPlayerMessagingIdAsync;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI SignalingConsumerSignInOwner(
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );

    MCNAPI ~SignalingConsumerSignInOwner();

    MCNAPI ::Bedrock::Threading::Async<::std::error_code> signin();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SignalingConsumerSignInOwner(
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );

    ~SignalingConsumerSignInOwner() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalingConsumerSignInOwner();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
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
