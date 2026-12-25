#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/ISignalingInterface.h"
#include "mc/deps/nether_net/utils/EnableSharedFromThis.h"
#include "mc/external/sigslot/has_slots.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace NetherNet { struct ISignalingEventHandler; }
namespace NetherNet { struct NetworkID; }
namespace sigslot { class single_threaded; }
namespace webrtc { class AsyncPacketSocket; }
// clang-format on

namespace NetherNet {

class TcpSignalingInterfaceBase : public ::NetherNet::ContextProxy,
                                  public ::NetherNet::ISignalingInterface,
                                  public ::sigslot::has_slots<::sigslot::single_threaded>,
                                  public ::NetherNet::EnableSharedFromThis<::NetherNet::TcpSignalingInterfaceBase> {
public:
    // TcpSignalingInterfaceBase inner types declare
    // clang-format off
    class Peer;
    // clang-format on

    // TcpSignalingInterfaceBase inner types define
    class Peer : public ::sigslot::has_slots<::sigslot::single_threaded> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkb12689;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk5bba29;
        ::ll::UntypedStorage<8, 24>                    mUnk86f974;
        ::ll::UntypedStorage<8, 8>                     mUnka1000e;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Peer() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Peer(::NetherNet::NetworkID, ::std::unique_ptr<::webrtc::AsyncPacketSocket>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Peer& operator=(Peer const&);
        Peer();
        Peer(Peer const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                     mUnka89f7f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkdc41eb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TcpSignalingInterfaceBase() /*override*/ = default;

    virtual ::Bedrock::Threading::Async<::NetherNet::ESessionError>
    SendSignal(::NetherNet::NetworkID, ::NetherNet::NetworkID, ::std::string const&) /*override*/;

    virtual ::Bedrock::PubSub::Subscription RegisterEventHandler(::NetherNet::ISignalingEventHandler*) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TcpSignalingInterfaceBase(::NetherNet::ContextProxy const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TcpSignalingInterfaceBase& operator=(TcpSignalingInterfaceBase const&);
    TcpSignalingInterfaceBase();
    TcpSignalingInterfaceBase(TcpSignalingInterfaceBase const&);
    // NOLINTEND
};

} // namespace NetherNet
