#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class RtpDemuxerCriteria; }
namespace webrtc { class RtpPacketSinkInterface; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct RtpExtension; }
// clang-format on

namespace webrtc {

class RtpTransportInternal : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                    mUnk11af88;
    ::ll::UntypedStorage<8, 32>                    mUnk777bfb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnka1e6c4;
    ::ll::UntypedStorage<8, 32>                    mUnk8f6a3c;
    ::ll::UntypedStorage<8, 32>                    mUnk5f1b4a;
    ::ll::UntypedStorage<8, 32>                    mUnk9e4e69;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpTransportInternal() /*override*/;

    virtual void SetRtcpMuxEnabled(bool enable) = 0;

    virtual ::std::string const& transport_name() const = 0;

    virtual int SetRtpOption(::webrtc::Socket::Option opt, int value) = 0;

    virtual int SetRtcpOption(::webrtc::Socket::Option opt, int value) = 0;

    virtual bool rtcp_mux_enabled() const = 0;

    virtual bool IsReadyToSend() const = 0;

    virtual bool IsWritable(bool rtcp) const = 0;

    virtual bool SendRtpPacket(
        ::webrtc::CopyOnWriteBuffer*              packet,
        ::webrtc::AsyncSocketPacketOptions const& options,
        int                                       flags
    ) = 0;

    virtual bool SendRtcpPacket(
        ::webrtc::CopyOnWriteBuffer*              packet,
        ::webrtc::AsyncSocketPacketOptions const& options,
        int                                       flags
    ) = 0;

    virtual void UpdateRtpHeaderExtensionMap(::std::vector<::webrtc::RtpExtension> const& header_extensions) = 0;

    virtual bool IsSrtpActive() const = 0;

    virtual bool
    RegisterRtpDemuxerSink(::webrtc::RtpDemuxerCriteria const& criteria, ::webrtc::RtpPacketSinkInterface* sink) = 0;

    virtual bool UnregisterRtpDemuxerSink(::webrtc::RtpPacketSinkInterface* sink) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpTransportInternal();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpTransportInternal& operator=(RtpTransportInternal const&);
    RtpTransportInternal();
    RtpTransportInternal(RtpTransportInternal const&);
#endif

#if defined(LL_PLAT_A)
    RtpTransportInternal& operator=(RtpTransportInternal const&);
    RtpTransportInternal(RtpTransportInternal const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
