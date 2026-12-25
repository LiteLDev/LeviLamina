#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/EcnMarking.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketAddress; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class ReceivedIpPacket {
public:
    // ReceivedIpPacket inner types define
    enum class DecryptionInfo : LL_PLATVAL_CA(int, uint){
        kNotDecrypted  = 0,
        kDtlsDecrypted = 1,
        kSrtpEncrypted = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4c033f;
    ::ll::UntypedStorage<8, 16> mUnkf14767;
    ::ll::UntypedStorage<8, 8>  mUnk44d1a2;
    ::ll::UntypedStorage<4, 4>  mUnk21d93a;
    ::ll::UntypedStorage<4, 4>  mUnk5ddf20;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ReceivedIpPacket(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::SocketAddress const&             source_address,
        ::std::optional<::webrtc::Timestamp>       arrival_time,
        ::webrtc::EcnMarking                       ecn,
        ::webrtc::ReceivedIpPacket::DecryptionInfo decryption
    );

    MCNAPI ::webrtc::ReceivedIpPacket CopyAndSet(::webrtc::ReceivedIpPacket::DecryptionInfo decryption_info) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceivedIpPacket& operator=(ReceivedIpPacket const&);
    ReceivedIpPacket();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::ReceivedIpPacket CreateFromLegacy(
        uchar const*                   data,
        uint64                         size,
        int64                          packet_time_us,
        ::webrtc::SocketAddress const& source_address
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::SocketAddress const&             source_address,
        ::std::optional<::webrtc::Timestamp>       arrival_time,
        ::webrtc::EcnMarking                       ecn,
        ::webrtc::ReceivedIpPacket::DecryptionInfo decryption
    );
    // NOLINTEND
};

} // namespace webrtc
