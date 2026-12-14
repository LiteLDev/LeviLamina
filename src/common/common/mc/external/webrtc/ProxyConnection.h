#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Connection.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
namespace webrtc { class Environment; }
namespace webrtc { class PortInterface; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { template <typename T0> class WeakPtr; }
// clang-format on

namespace webrtc {

class ProxyConnection : public ::webrtc::Connection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1fe1ed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int Send(void const* data, uint64 size, ::webrtc::AsyncSocketPacketOptions const& options) /*override*/;

    virtual int GetError() /*override*/;

    virtual ~ProxyConnection() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProxyConnection(
        ::webrtc::Environment const&               env,
        ::webrtc::WeakPtr<::webrtc::PortInterface> port,
        uint64                                     index,
        ::webrtc::Candidate const&                 remote_candidate
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProxyConnection& operator=(ProxyConnection const&);
    ProxyConnection();
    ProxyConnection(ProxyConnection const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&               env,
        ::webrtc::WeakPtr<::webrtc::PortInterface> port,
        uint64                                     index,
        ::webrtc::Candidate const&                 remote_candidate
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $Send(void const* data, uint64 size, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI int $GetError();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
