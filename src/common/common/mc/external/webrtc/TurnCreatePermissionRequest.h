#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StunRequest.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketAddress; }
namespace webrtc { class StunMessage; }
namespace webrtc { class TurnEntry; }
namespace webrtc { class TurnPort; }
// clang-format on

namespace webrtc {

class TurnCreatePermissionRequest : public ::webrtc::StunRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkc7618c;
    ::ll::UntypedStorage<8, 8>                     mUnkeeb6c9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk73c46f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TurnCreatePermissionRequest() /*override*/;

    virtual void OnSent() /*override*/;

    virtual void OnResponse(::webrtc::StunMessage* response) /*override*/;

    virtual void OnErrorResponse(::webrtc::StunMessage* response) /*override*/;

    virtual void OnTimeout() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TurnCreatePermissionRequest(
        ::webrtc::TurnPort*            port,
        ::webrtc::TurnEntry*           entry,
        ::webrtc::SocketAddress const& ext_addr
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TurnCreatePermissionRequest& operator=(TurnCreatePermissionRequest const&);
    TurnCreatePermissionRequest();
    TurnCreatePermissionRequest(TurnCreatePermissionRequest const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::webrtc::TurnPort* port, ::webrtc::TurnEntry* entry, ::webrtc::SocketAddress const& ext_addr);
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
    MCNAPI void $OnSent();

    MCNAPI void $OnResponse(::webrtc::StunMessage* response);

    MCNAPI void $OnErrorResponse(::webrtc::StunMessage* response);

    MCNAPI void $OnTimeout();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
