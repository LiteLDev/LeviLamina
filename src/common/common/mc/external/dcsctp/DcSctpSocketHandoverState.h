#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

struct DcSctpSocketHandoverState {
public:
    // DcSctpSocketHandoverState inner types declare
    // clang-format off
    struct Capabilities;
    struct OrderedStream;
    struct OutgoingStream;
    struct Transmission;
    struct UnorderedStream;
    struct Receive;
    // clang-format on

    // DcSctpSocketHandoverState inner types define
    enum class SocketState : int {
        KClosed    = 0,
        KConnected = 1,
    };

    struct Capabilities {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk4cf276;
        ::ll::UntypedStorage<1, 1> mUnka4ef5f;
        ::ll::UntypedStorage<1, 1> mUnk690c49;
        ::ll::UntypedStorage<1, 1> mUnk564b7d;
        ::ll::UntypedStorage<2, 2> mUnkf444b6;
        ::ll::UntypedStorage<2, 2> mUnkf48867;
        // NOLINTEND
    };

    struct OrderedStream {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk720c44;
        ::ll::UntypedStorage<4, 4> mUnk1f0c2e;
        // NOLINTEND
    };

    struct OutgoingStream {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk2ed63e;
        ::ll::UntypedStorage<4, 4> mUnk9baf68;
        ::ll::UntypedStorage<4, 4> mUnk914ee7;
        ::ll::UntypedStorage<4, 4> mUnkff4b8c;
        ::ll::UntypedStorage<2, 2> mUnk79a8af;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        OutgoingStream& operator=(OutgoingStream const&);
        OutgoingStream();
#endif
        // NOLINTEND
    };

    struct Transmission {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk52c138;
        ::ll::UntypedStorage<4, 4>  mUnka19520;
        ::ll::UntypedStorage<4, 4>  mUnkdac8e1;
        ::ll::UntypedStorage<4, 4>  mUnkbaadd6;
        ::ll::UntypedStorage<4, 4>  mUnkb422bd;
        ::ll::UntypedStorage<4, 4>  mUnka8e7ba;
        ::ll::UntypedStorage<8, 24> mUnkd2bf2a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Transmission& operator=(Transmission const&);
        Transmission();
#endif
        // NOLINTEND
    };

    struct UnorderedStream {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk8cc16f;
        // NOLINTEND
    };

    struct Receive {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnk78b9a3;
        ::ll::UntypedStorage<4, 4>  mUnkfa3d43;
        ::ll::UntypedStorage<4, 4>  mUnkea9a00;
        ::ll::UntypedStorage<4, 4>  mUnk7eb940;
        ::ll::UntypedStorage<4, 4>  mUnkab8fd3;
        ::ll::UntypedStorage<8, 24> mUnk8d5a32;
        ::ll::UntypedStorage<8, 24> mUnk96b054;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Receive& operator=(Receive const&);
        Receive();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkac3bc4;
    ::ll::UntypedStorage<4, 4>  mUnk514ad5;
    ::ll::UntypedStorage<4, 4>  mUnk4ad426;
    ::ll::UntypedStorage<4, 4>  mUnk44549c;
    ::ll::UntypedStorage<4, 4>  mUnkf9a4b9;
    ::ll::UntypedStorage<8, 8>  mUnk4185be;
    ::ll::UntypedStorage<2, 8>  mUnk4ec3dd;
    ::ll::UntypedStorage<8, 48> mUnk220c2f;
    ::ll::UntypedStorage<8, 72> mUnkeb6ec5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DcSctpSocketHandoverState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DcSctpSocketHandoverState& operator=(DcSctpSocketHandoverState const&);
    DcSctpSocketHandoverState();
    DcSctpSocketHandoverState(DcSctpSocketHandoverState const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
