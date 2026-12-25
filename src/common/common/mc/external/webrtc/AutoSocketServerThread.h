#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Thread.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketServer; }
// clang-format on

namespace webrtc {

class AutoSocketServerThread : public ::webrtc::Thread {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4161d7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AutoSocketServerThread() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~AutoSocketServerThread() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AutoSocketServerThread(::webrtc::SocketServer* ss);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AutoSocketServerThread(::webrtc::AutoSocketServerThread const&) = default;

#if !defined(LL_PLAT_A)
    explicit AutoSocketServerThread(::webrtc::SocketServer* ss);
#endif

    ::webrtc::AutoSocketServerThread& operator=(::webrtc::AutoSocketServerThread const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutoSocketServerThread();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SocketServer* ss);
#endif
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

} // namespace webrtc
