#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/DtlsTransportState.h"
#endif
#include "mc/external/webrtc/SrtpTransport.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInternal; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { template <typename T0, bool T1> class BufferT; }
// clang-format on

namespace webrtc {

class DtlsSrtpTransport : public ::webrtc::SrtpTransport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnkadaf2d;
    ::ll::UntypedStorage<8, 8>                                        mUnk275736;
    ::ll::UntypedStorage<8, 32>                                       mUnkaca7a9;
    ::ll::UntypedStorage<8, 32>                                       mUnk750c87;
    ::ll::UntypedStorage<1, 1>                                        mUnkdd5b6e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk255d5e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetRtcpMuxEnabled(bool enable) /*override*/;

    virtual void OnWritableState(::webrtc::PacketTransportInternal* packet_transport) /*override*/;

    virtual ~DtlsSrtpTransport() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DtlsSrtpTransport(bool rtcp_mux_enabled, ::webrtc::FieldTrialsView const& field_trials);

    MCNAPI bool DtlsHandshakeCompleted();

    MCNAPI bool ExtractParams(
        ::webrtc::DtlsTransportInternal* dtls_transport,
        int*                             selected_crypto_suite,
        ::webrtc::BufferT<uchar, 1>*     send_key,
        ::webrtc::BufferT<uchar, 1>*     recv_key
    );

#if defined(LL_PLAT_A)
    MCNAPI bool IsDtlsActive();

    MCNAPI bool IsDtlsConnected();

    MCNAPI bool IsDtlsWritable();
#endif

    MCNAPI void MaybeSetupDtlsSrtp();

#if defined(LL_PLAT_A)
    MCNAPI void OnDtlsState(::webrtc::DtlsTransportInternal* transport, ::webrtc::DtlsTransportState state);

    MCNAPI void SetDtlsTransport(
        ::webrtc::DtlsTransportInternal*  new_dtls_transport,
        ::webrtc::DtlsTransportInternal** old_dtls_transport
    );
#endif

    MCNAPI void SetDtlsTransports(
        ::webrtc::DtlsTransportInternal* rtp_dtls_transport,
        ::webrtc::DtlsTransportInternal* rtcp_dtls_transport
    );

    MCNAPI void SetOnDtlsStateChange(::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI void SetRtcpDtlsTransport(::webrtc::DtlsTransportInternal* rtcp_dtls_transport);

    MCNAPI void SetRtpDtlsTransport(::webrtc::DtlsTransportInternal* rtp_dtls_transport);
#endif

    MCNAPI void SetupRtcpDtlsSrtp();

    MCNAPI void SetupRtpDtlsSrtp();

    MCNAPI void UpdateRecvEncryptedHeaderExtensionIds(::std::vector<int> const& recv_extension_ids);

    MCNAPI void UpdateSendEncryptedHeaderExtensionIds(::std::vector<int> const& send_extension_ids);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DtlsSrtpTransport& operator=(DtlsSrtpTransport const&);
    DtlsSrtpTransport();
    DtlsSrtpTransport(DtlsSrtpTransport const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool rtcp_mux_enabled, ::webrtc::FieldTrialsView const& field_trials);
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
    MCNAPI void $SetRtcpMuxEnabled(bool enable);

    MCNAPI void $OnWritableState(::webrtc::PacketTransportInternal* packet_transport);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
