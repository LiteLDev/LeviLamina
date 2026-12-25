#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/NetworkID.h"

namespace NetherNet::SignalingEvents {

struct MessageReceived {
public:
    // member variables
    // NOLINTBEGIN
    ::NetherNet::NetworkID mFrom;
    ::std::string          mMessage;
    ::std::string          mMessageId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI MessageReceived(::NetherNet::SignalingEvents::MessageReceived const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MessageReceived();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MessageReceived& operator=(MessageReceived const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::NetherNet::SignalingEvents::MessageReceived const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace NetherNet::SignalingEvents
