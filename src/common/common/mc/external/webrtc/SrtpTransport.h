#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpTransport.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class RtpPacketSinkInterface; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { template <typename T0, bool T1> class BufferT; }
// clang-format on

namespace webrtc {

class SrtpTransport : public ::webrtc::RtpTransport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc91683;
    ::ll::UntypedStorage<8, 8>                     mUnkffd8c7;
    ::ll::UntypedStorage<8, 8>                     mUnk3ee8b9;
    ::ll::UntypedStorage<8, 8>                     mUnkfdf960;
    ::ll::UntypedStorage<8, 8>                     mUnk279b99;
    ::ll::UntypedStorage<4, 8>                     mUnkcdb0dc;
    ::ll::UntypedStorage<4, 8>                     mUnkdf8e6c;
    ::ll::UntypedStorage<8, 24>                    mUnk4dfc1f;
    ::ll::UntypedStorage<8, 24>                    mUnk6942aa;
    ::ll::UntypedStorage<1, 1>                     mUnkcc3a05;
    ::ll::UntypedStorage<1, 1>                     mUnke5116d;
    ::ll::UntypedStorage<4, 4>                     mUnk63ddd3;
    ::ll::UntypedStorage<4, 4>                     mUnk122ee5;
    ::ll::UntypedStorage<8, 8>                     mUnk247297;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SrtpTransport() /*override*/;

    virtual bool SendRtpPacket(
        ::webrtc::CopyOnWriteBuffer*              packet,
        ::webrtc::AsyncSocketPacketOptions const& options,
        int                                       flags
    ) /*override*/;

    virtual bool SendRtcpPacket(
        ::webrtc::CopyOnWriteBuffer*              packet,
        ::webrtc::AsyncSocketPacketOptions const& options,
        int                                       flags
    ) /*override*/;

    virtual bool IsSrtpActive() const /*override*/;

    virtual bool IsWritable(bool rtcp) const /*override*/;

    virtual bool UnregisterRtpDemuxerSink(::webrtc::RtpPacketSinkInterface* sink) /*override*/;

    virtual void OnRtpPacketReceived(::webrtc::ReceivedIpPacket const& packet) /*override*/;

    virtual void OnRtcpPacketReceived(::webrtc::ReceivedIpPacket const& packet) /*override*/;

    virtual void OnNetworkRouteChanged(::std::optional<::webrtc::NetworkRoute> network_route) /*override*/;

    virtual void OnWritableState(::webrtc::PacketTransportInternal* packet_transport) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SrtpTransport(bool rtcp_mux_enabled, ::webrtc::FieldTrialsView const& field_trials);

#if defined(LL_PLAT_A)
    MCNAPI void CreateSrtpSessions();
#endif

    MCNAPI void EnableExternalAuth();

#if defined(LL_PLAT_A)
    MCNAPI bool GetRtpAuthParams(uchar** key, int* key_len, int* tag_len);

    MCNAPI bool GetSrtpOverhead(int* srtp_overhead) const;

    MCNAPI bool IsExternalAuthActive() const;

    MCNAPI bool IsExternalAuthEnabled() const;
#endif

    MCNAPI void MaybeUpdateWritableState();

#if defined(LL_PLAT_A)
    MCNAPI bool ProtectRtcp(::webrtc::CopyOnWriteBuffer& buffer);

    MCNAPI bool ProtectRtp(::webrtc::CopyOnWriteBuffer& buffer);

    MCNAPI bool ProtectRtp(::webrtc::CopyOnWriteBuffer& buffer, int64* index);
#endif

    MCNAPI void ResetParams();

    MCNAPI bool SetRtcpParams(
        int                                send_crypto_suite,
        ::webrtc::BufferT<uchar, 1> const& send_key,
        ::std::vector<int> const&          send_extension_ids,
        int                                recv_crypto_suite,
        ::webrtc::BufferT<uchar, 1> const& recv_key,
        ::std::vector<int> const&          recv_extension_ids
    );

    MCNAPI bool SetRtpParams(
        int                                send_crypto_suite,
        ::webrtc::BufferT<uchar, 1> const& send_key,
        ::std::vector<int> const&          send_extension_ids,
        int                                recv_crypto_suite,
        ::webrtc::BufferT<uchar, 1> const& recv_key,
        ::std::vector<int> const&          recv_extension_ids
    );

#if defined(LL_PLAT_A)
    MCNAPI bool UnprotectRtcp(::webrtc::CopyOnWriteBuffer& buffer);

    MCNAPI bool UnprotectRtp(::webrtc::CopyOnWriteBuffer& buffer);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SrtpTransport& operator=(SrtpTransport const&);
    SrtpTransport();
    SrtpTransport(SrtpTransport const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool rtcp_mux_enabled, ::webrtc::FieldTrialsView const& field_trials);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool
    $SendRtpPacket(::webrtc::CopyOnWriteBuffer* packet, ::webrtc::AsyncSocketPacketOptions const& options, int flags);

    MCNAPI bool
    $SendRtcpPacket(::webrtc::CopyOnWriteBuffer* packet, ::webrtc::AsyncSocketPacketOptions const& options, int flags);

    MCNAPI bool $IsSrtpActive() const;

    MCNAPI bool $IsWritable(bool rtcp) const;

    MCNAPI bool $UnregisterRtpDemuxerSink(::webrtc::RtpPacketSinkInterface* sink);

    MCNAPI void $OnRtpPacketReceived(::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void $OnRtcpPacketReceived(::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void $OnNetworkRouteChanged(::std::optional<::webrtc::NetworkRoute> network_route);

    MCNAPI void $OnWritableState(::webrtc::PacketTransportInternal* packet_transport);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
