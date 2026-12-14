#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/FrameTransformerHost.h"
#endif
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class FrameDecryptorInterface; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class RtpReceiverObserverInterface; }
namespace webrtc { class RtpSource; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

#if !defined(LL_PLAT_A)
class RtpReceiverInterface : public ::webrtc::RefCountInterface,
                             public ::webrtc::FrameTransformerHost
#else
class RtpReceiverInterface : public ::webrtc::RefCountInterface,
                             public ::ll::UntypedStorage<8, 8>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> track() const = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport() const;

    virtual ::std::vector<::std::string> stream_ids() const;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> streams() const;

    virtual ::webrtc::MediaType media_type() const = 0;

    virtual ::std::string id() const = 0;

    virtual ::webrtc::RtpParameters GetParameters() const = 0;

    virtual bool SetParameters(::webrtc::RtpParameters const&);

    virtual void SetObserver(::webrtc::RtpReceiverObserverInterface* a1) = 0;

    virtual void SetJitterBufferMinimumDelay(::std::optional<double> a1) = 0;

    virtual ::std::vector<::webrtc::RtpSource> GetSources() const;

    virtual void SetFrameDecryptor(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> a1);

    virtual ::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> GetFrameDecryptor() const;

    virtual void SetDepacketizerToDecoderFrameTransformer(
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
    );

    virtual void SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~RtpReceiverInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~RtpReceiverInterface() /*override*/;
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> $dtls_transport() const;

    MCNAPI ::std::vector<::std::string> $stream_ids() const;

    MCNAPI ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> $streams() const;
#endif

    MCNAPI bool $SetParameters(::webrtc::RtpParameters const&);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::webrtc::RtpSource> $GetSources() const;

    MCNAPI void $SetFrameDecryptor(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> a1);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> $GetFrameDecryptor() const;
#endif

    MCNAPI void $SetDepacketizerToDecoderFrameTransformer(
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
    );

#if defined(LL_PLAT_A)
    MCNAPI void $SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
