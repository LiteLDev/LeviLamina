#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SocketServer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Socket; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

class NullSocketServer : public ::webrtc::SocketServer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 92)> mUnkadda4c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NullSocketServer() /*override*/;

    virtual bool Wait(::webrtc::TimeDelta max_wait_duration, bool) /*override*/;

    virtual void WakeUp() /*override*/;

    virtual ::webrtc::Socket* CreateSocket(int, int) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NullSocketServer();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NullSocketServer& operator=(NullSocketServer const&);
    NullSocketServer(NullSocketServer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
    MCNAPI bool $Wait(::webrtc::TimeDelta max_wait_duration, bool);

    MCNAPI void $WakeUp();

    MCNAPI ::webrtc::Socket* $CreateSocket(int, int);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
