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

class TcpClientSignalingInterfaceImpl : public ::NetherNet::TcpSignalingInterfaceBase {
public:
    // TcpClientSignalingInterfaceImpl inner types declare
    // clang-format off
    struct ClientHandshake;
    // clang-format on

    // TcpClientSignalingInterfaceImpl inner types define
    using SignInCallback = ::std::function<void(::std::error_code)>;

    struct ClientHandshake : public ::sigslot::has_slots<::sigslot::single_threaded> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk2d4f72;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk8fff6d;
        ::ll::UntypedStorage<8, 8>                     mUnkc85d6e;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ClientHandshake& operator=(ClientHandshake const&);
        ClientHandshake();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd848ab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TcpClientSignalingInterfaceImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TcpClientSignalingInterfaceImpl(::NetherNet::ContextProxy const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TcpClientSignalingInterfaceImpl& operator=(TcpClientSignalingInterfaceImpl const&);
    TcpClientSignalingInterfaceImpl();
    TcpClientSignalingInterfaceImpl(TcpClientSignalingInterfaceImpl const&);
    // NOLINTEND
};

} // namespace NetherNet
