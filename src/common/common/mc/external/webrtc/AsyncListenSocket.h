#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

class AsyncListenSocket : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // AsyncListenSocket inner types define
    enum class State : int {
        KClosed = 0,
        KBound  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk519637;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::AsyncListenSocket::State GetState() const = 0;

    virtual ::webrtc::SocketAddress GetLocalAddress() const = 0;

    virtual ~AsyncListenSocket() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncListenSocket& operator=(AsyncListenSocket const&);
    AsyncListenSocket();
    AsyncListenSocket(AsyncListenSocket const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
