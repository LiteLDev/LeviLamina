#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/network/services/signaling/player_messaging/NetworkID.h"

// auto generated forward declare list
// clang-format off
class SignalingConsumerRefCount;
class SignalingService;
class TaskGroup;
// clang-format on

class SignalingConsumerSignInOwner {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::SignalingService> const>    mSignalingService;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::SignalingConsumerRefCount>> mSignalingConsumerRefCount;
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::TaskGroup> const>            mTaskGroup;
    ::ll::TypedStorage<8, 16, ::PlayerMessaging::NetworkID>                   mId;
    ::ll::TypedStorage<8, 16, ::Bedrock::Threading::SharedAsync<::std::optional<::PlayerMessaging::NetworkID>>>
        mPlayerMessagingIdAsync;
    // NOLINTEND

#ifdef LL_PLAT_S
#else // LL_PLAT_C
public:
    // prevent constructor by default
    SignalingConsumerSignInOwner();

#endif
public:
    // member functions
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI SignalingConsumerSignInOwner(
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );

    MCNAPI ::Bedrock::Threading::Async<::std::error_code> signin();

    MCNAPI ~SignalingConsumerSignInOwner();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI void* $ctor(
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI void $dtor();
#endif
    // NOLINTEND
};
