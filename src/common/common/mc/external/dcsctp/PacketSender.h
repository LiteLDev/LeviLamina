#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/SctpPacket.h"
#include "mc/external/dcsctp/SendPacketStatus.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpSocketCallbacks; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

class PacketSender {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk653356;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd03b50;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketSender(
        ::dcsctp::DcSctpSocketCallbacks&                                                    callbacks,
        ::std::function<void(::webrtc::ArrayView<uchar const>, ::dcsctp::SendPacketStatus)> on_sent_packet
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~PacketSender();
#endif

    MCNAPI bool Send(::dcsctp::SctpPacket::Builder& builder, bool write_checksum);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketSender& operator=(PacketSender const&);
    PacketSender();
    PacketSender(PacketSender const&);
#endif

#if defined(LL_PLAT_A)
    PacketSender& operator=(PacketSender const&);
    PacketSender();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::dcsctp::DcSctpSocketCallbacks&                                                    callbacks,
        ::std::function<void(::webrtc::ArrayView<uchar const>, ::dcsctp::SendPacketStatus)> on_sent_packet
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dcsctp
