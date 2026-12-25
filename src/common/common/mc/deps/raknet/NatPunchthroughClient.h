#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/PI2_LostConnectionReason.h"
#include "mc/deps/raknet/PluginInterface2.h"
#include "mc/deps/raknet/PluginReceiveResult.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct Packet; }
namespace RakNet { struct RakNetGUID; }
namespace RakNet { struct SystemAddress; }
// clang-format on

namespace RakNet {

class NatPunchthroughClient : public ::RakNet::PluginInterface2 {
public:
    // NatPunchthroughClient inner types declare
    // clang-format off
    struct AddrAndGuid;
    struct DSTAndFac;
    struct SendPing;
    // clang-format on

    // NatPunchthroughClient inner types define
    struct AddrAndGuid {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 136> mUnk1a345e;
        ::ll::UntypedStorage<8, 16>  mUnk424341;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AddrAndGuid& operator=(AddrAndGuid const&);
        AddrAndGuid();
#endif
        // NOLINTEND
    };

    struct DSTAndFac {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>  mUnk2f4893;
        ::ll::UntypedStorage<8, 136> mUnk635f5a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DSTAndFac& operator=(DSTAndFac const&);
        DSTAndFac();
#endif
        // NOLINTEND
    };

    struct SendPing {
    public:
        // SendPing inner types define
        enum class TestMode : LL_PLATVAL_CA(int, uint){
            TESTING_INTERNAL_IPS                                      = 0,
            WAITING_FOR_INTERNAL_IPS_RESPONSE                         = 1,
            TESTING_EXTERNAL_IPS_FACILITATOR_PORT_TO_FACILITATOR_PORT = 2,
            TESTING_EXTERNAL_IPS_1024_TO_FACILITATOR_PORT             = 3,
            TESTING_EXTERNAL_IPS_FACILITATOR_PORT_TO_1024             = 4,
            TESTING_EXTERNAL_IPS_1024_TO_1024                         = 5,
            WAITING_AFTER_ALL_ATTEMPTS                                = 6,
            PUNCHING_FIXED_PORT                                       = 7,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>    mUnk18a299;
        ::ll::UntypedStorage<8, 136>  mUnk954b9b;
        ::ll::UntypedStorage<8, 136>  mUnk2d8b65;
        ::ll::UntypedStorage<8, 2720> mUnk9b44ef;
        ::ll::UntypedStorage<8, 16>   mUnk68e52b;
        ::ll::UntypedStorage<1, 1>    mUnk1a32d8;
        ::ll::UntypedStorage<4, 4>    mUnk24216a;
        ::ll::UntypedStorage<4, 4>    mUnk14b0d9;
        ::ll::UntypedStorage<4, 4>    mUnk84734b;
        ::ll::UntypedStorage<2, 2>    mUnkd1f0d3;
        ::ll::UntypedStorage<1, 1>    mUnk14f9f5;
        ::ll::UntypedStorage<4, 4>    mUnk4ff9b9;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SendPing& operator=(SendPing const&);
        SendPing();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 3040> mUnk50b1a5;
    ::ll::UntypedStorage<2, 2>    mUnk7c58fe;
    ::ll::UntypedStorage<8, 56>   mUnk86e8e0;
    ::ll::UntypedStorage<8, 8>    mUnk588678;
    ::ll::UntypedStorage<8, 16>   mUnke6b611;
    ::ll::UntypedStorage<8, 24>   mUnk265d57;
    ::ll::UntypedStorage<2, 2>    mUnk95a444;
    ::ll::UntypedStorage<4, 4>    mUnkb0f28b;
    ::ll::UntypedStorage<8, 8>    mUnk49a337;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NatPunchthroughClient() /*override*/ = default;

    virtual void Update() /*override*/;

    virtual ::RakNet::PluginReceiveResult OnReceive(::RakNet::Packet*) /*override*/;

    virtual void OnNewConnection(::RakNet::SystemAddress const&, ::RakNet::RakNetGUID, bool) /*override*/;

    virtual void OnClosedConnection(
        ::RakNet::SystemAddress const&,
        ::RakNet::RakNetGUID,
        ::RakNet::PI2_LostConnectionReason
    ) /*override*/;

    virtual void OnAttach() /*override*/;

    virtual void OnDetach() /*override*/;

    virtual void OnRakPeerShutdown() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NatPunchthroughClient() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NatPunchthroughClient& operator=(NatPunchthroughClient const&);
    NatPunchthroughClient(NatPunchthroughClient const&);
    // NOLINTEND
};

} // namespace RakNet
