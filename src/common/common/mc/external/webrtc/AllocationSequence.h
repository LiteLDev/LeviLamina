#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class BasicPortAllocatorSession; }
namespace webrtc { class Network; }
namespace webrtc { class PortInterface; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { struct PortConfiguration; }
namespace webrtc { struct RelayServerConfig; }
// clang-format on

namespace webrtc {

class AllocationSequence {
public:
    // AllocationSequence inner types define
    enum class State : LL_PLATVAL_CA(int, uint){
        kInit      = 0,
        kRunning   = 1,
        kStopped   = 2,
        kCompleted = 3,
    };

    using ProtocolList = ::std::vector<::webrtc::ProtocolType>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk4ce3c5;
    ::ll::UntypedStorage<1, 1>                                        mUnkcb1652;
    ::ll::UntypedStorage<8, 8>                                        mUnk345b19;
    ::ll::UntypedStorage<8, 32>                                       mUnkdaeb1b;
    ::ll::UntypedStorage<8, 8>                                        mUnkd7cca7;
    ::ll::UntypedStorage<4, 4>                                        mUnkfe59e7;
    ::ll::UntypedStorage<4, 4>                                        mUnkc64efe;
    ::ll::UntypedStorage<8, 24>                                       mUnk56c3d5;
    ::ll::UntypedStorage<8, 16>                                       mUnk8d52b1;
    ::ll::UntypedStorage<8, 16>                                       mUnkc08f2a;
    ::ll::UntypedStorage<8, 8>                                        mUnke6cdbb;
    ::ll::UntypedStorage<8, 24>                                       mUnk692a27;
    ::ll::UntypedStorage<4, 4>                                        mUnkadb3cc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6c5095;
    ::ll::UntypedStorage<4, 4>                                        mUnkbab8ba;
    ::ll::UntypedStorage<8, 8>                                        mUnke9741d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AllocationSequence(
        ::webrtc::BasicPortAllocatorSession* session,
        ::webrtc::Network const*             network,
        ::webrtc::PortConfiguration*         config,
        uint                                 flags,
        ::std::function<void()>              port_allocation_complete_callback
    );

    MCNAPI ~AllocationSequence();
#endif

    MCNAPI void Clear();

#if defined(LL_PLAT_A)
    MCNAPI void CreateRelayPorts();
#endif

    MCNAPI void CreateStunPorts();

    MCNAPI void CreateTCPPorts();

    MCNAPI void CreateTurnPort(::webrtc::RelayServerConfig const& config, int relative_priority);

    MCNAPI void CreateUDPPorts();

    MCNAPI void
    DisableEquivalentPhases(::webrtc::Network const* network, ::webrtc::PortConfiguration* config, uint* flags);

    MCNAPI void Init();

#if defined(LL_PLAT_A)
    MCNAPI void OnNetworkFailed();
#endif

    MCNAPI void OnPortDestroyed(::webrtc::PortInterface* port);

    MCNAPI void OnReadPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void Process(int epoch);

#if defined(LL_PLAT_A)
    MCNAPI void Start();

    MCNAPI void Stop();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AllocationSequence(
        ::webrtc::BasicPortAllocatorSession* session,
        ::webrtc::Network const*             network,
        ::webrtc::PortConfiguration*         config,
        uint                                 flags,
        ::std::function<void()>              port_allocation_complete_callback
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AllocationSequence& operator=(AllocationSequence const&);
    AllocationSequence();
#endif

#if defined(LL_PLAT_A)
    AllocationSequence& operator=(AllocationSequence const&);
    AllocationSequence();
    AllocationSequence(AllocationSequence const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::BasicPortAllocatorSession* session,
        ::webrtc::Network const*             network,
        ::webrtc::PortConfiguration*         config,
        uint                                 flags,
        ::std::function<void()>              port_allocation_complete_callback
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
