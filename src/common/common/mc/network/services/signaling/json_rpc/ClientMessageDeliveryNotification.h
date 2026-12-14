#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcNotificationBase.h"

namespace JsonRpc {

struct ClientMessageDeliveryNotification : public ::JsonRpc::JsonRpcNotificationBase {
public:
    // ClientMessageDeliveryNotification inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // ClientMessageDeliveryNotification inner types define
    struct Params {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke8a0d1;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Params& operator=(Params const&);
        Params();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk879556;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ClientMessageDeliveryNotification(::std::string messageId);

#if defined(LL_PLAT_A)
    MCNAPI ~ClientMessageDeliveryNotification();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClientMessageDeliveryNotification& operator=(ClientMessageDeliveryNotification const&);
    ClientMessageDeliveryNotification();
#endif

#if defined(LL_PLAT_A)
    ClientMessageDeliveryNotification& operator=(ClientMessageDeliveryNotification const&);
    ClientMessageDeliveryNotification();
    ClientMessageDeliveryNotification(ClientMessageDeliveryNotification const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string messageId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
