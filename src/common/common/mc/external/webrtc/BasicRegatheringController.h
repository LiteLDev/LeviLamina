#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class IceTransportInternal; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { class Thread; }
namespace webrtc { struct NetworkRoute; }
// clang-format on

namespace webrtc {

class BasicRegatheringController : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // BasicRegatheringController inner types declare
    // clang-format off
    struct Config;
    // clang-format on

    // BasicRegatheringController inner types define
    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk6f7d98;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6bbc75;
    ::ll::UntypedStorage<4, 4> mUnk6b2953;
    ::ll::UntypedStorage<8, 8> mUnkbb6f8e;
    ::ll::UntypedStorage<8, 8> mUnk2e8f57;
    ::ll::UntypedStorage<8, 8> mUnk163a0f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BasicRegatheringController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BasicRegatheringController(
        ::webrtc::BasicRegatheringController::Config const& config,
        ::webrtc::IceTransportInternal*                     ice_transport,
        ::webrtc::Thread*                                   thread
    );

    MCNAPI void OnIceTransportNetworkRouteChanged(::std::optional<::webrtc::NetworkRoute>);

    MCNAPI void OnIceTransportReceivingState(::webrtc::PacketTransportInternal*);

    MCNAPI void OnIceTransportStateChanged(::webrtc::IceTransportInternal*);

    MCNAPI void OnIceTransportWritableState(::webrtc::PacketTransportInternal*);

    MCNAPI void ScheduleRecurringRegatheringOnFailedNetworks();

    MCNAPI void SetConfig(::webrtc::BasicRegatheringController::Config const& config);

    MCNAPI void Start();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BasicRegatheringController() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicRegatheringController& operator=(BasicRegatheringController const&);
    BasicRegatheringController(BasicRegatheringController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::BasicRegatheringController::Config const& config,
        ::webrtc::IceTransportInternal*                     ice_transport,
        ::webrtc::Thread*                                   thread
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
