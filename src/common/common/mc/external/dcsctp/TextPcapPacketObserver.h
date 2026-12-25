#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/PacketObserver.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class TimeMs; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

class TextPcapPacketObserver : public ::dcsctp::PacketObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk452486;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnSentPacket(::dcsctp::TimeMs now, ::webrtc::ArrayView<uchar const> payload) /*override*/;

    virtual void OnReceivedPacket(::dcsctp::TimeMs now, ::webrtc::ArrayView<uchar const> payload) /*override*/;

    virtual ~TextPcapPacketObserver() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TextPcapPacketObserver(::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextPcapPacketObserver& operator=(TextPcapPacketObserver const&);
    TextPcapPacketObserver();
    TextPcapPacketObserver(TextPcapPacketObserver const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void PrintPacket(
        ::std::string_view               prefix,
        ::std::string_view               socket_name,
        ::dcsctp::TimeMs                 now,
        ::webrtc::ArrayView<uchar const> payload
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $OnSentPacket(::dcsctp::TimeMs now, ::webrtc::ArrayView<uchar const> payload);

    MCNAPI void $OnReceivedPacket(::dcsctp::TimeMs now, ::webrtc::ArrayView<uchar const> payload);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
