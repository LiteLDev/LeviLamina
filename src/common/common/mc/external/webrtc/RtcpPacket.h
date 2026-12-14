#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/BufferT.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class FunctionView; }
// clang-format on

namespace webrtc::rtcp {

class RtcpPacket {
public:
    // RtcpPacket inner types define
    using PacketReadyCallback = ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkafee66;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtcpPacket();

    virtual uint64 BlockLength() const = 0;

    virtual bool Create(
        uchar*                                                         packet,
        uint64*                                                        index,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::BufferT<uchar, 0> Build() const;

    MCNAPI bool Build(uint64 max_length, ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback) const;
#endif

    MCNAPI uint64 HeaderLength() const;

    MCNAPI bool OnBufferFull(
        uchar*                                                         packet,
        uint64*                                                        index,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtcpPacket() = default;
#endif

#if defined(LL_PLAT_A)
    RtcpPacket();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcpPacket& operator=(RtcpPacket const&);
    RtcpPacket(RtcpPacket const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    CreateHeader(uint64 count_or_format, uchar packet_type, uint64 length, bool padding, uchar* buffer, uint64* pos);

    MCNAPI static void
    CreateHeader(uint64 count_or_format, uchar packet_type, uint64 length, uchar* buffer, uint64* pos);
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
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc::rtcp
