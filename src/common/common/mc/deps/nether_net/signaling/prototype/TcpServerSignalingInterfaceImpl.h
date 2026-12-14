#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ISignalingInterface.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/deps/nether_net/signaling/prototype/TcpSignalingInterfaceBase.h"
#include "mc/deps/nether_net/utils/EnableSharedFromThis.h"
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/sigslot/signal_with_thread_policy.h"
#include "mc/external/webrtc/AsyncPacketSocket.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
// clang-format on

namespace NetherNet {

class TcpServerSignalingInterfaceImpl : public ::NetherNet::TcpSignalingInterfaceBase {
public:
    // TcpServerSignalingInterfaceImpl inner types declare
    // clang-format off
    class ServerHandshake;
    // clang-format on

    // TcpServerSignalingInterfaceImpl inner types define
    class ServerHandshake : public ::sigslot::has_slots<::sigslot::single_threaded> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnke454e1;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk300cd0;
        ::ll::UntypedStorage<8, 8>                     mUnk8ccf22;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ServerHandshake(::std::unique_ptr<::webrtc::AsyncPacketSocket>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ServerHandshake& operator=(ServerHandshake const&);
        ServerHandshake();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk75a0e4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TcpServerSignalingInterfaceImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TcpServerSignalingInterfaceImpl(::NetherNet::ContextProxy const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TcpServerSignalingInterfaceImpl& operator=(TcpServerSignalingInterfaceImpl const&);
    TcpServerSignalingInterfaceImpl();
    TcpServerSignalingInterfaceImpl(TcpServerSignalingInterfaceImpl const&);
    // NOLINTEND
};

} // namespace NetherNet
