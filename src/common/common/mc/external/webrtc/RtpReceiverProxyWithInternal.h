#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RtpReceiverInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class FrameDecryptorInterface; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class RtpReceiverInternal; }
namespace webrtc { class RtpReceiverObserverInterface; }
namespace webrtc { class RtpSource; }
namespace webrtc { class Thread; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

template <typename T0>
class RtpReceiverProxyWithInternal {};

template <>
class RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal> : public ::webrtc::RtpReceiverInterface {
public:
    // RtpReceiverProxyWithInternal<webrtc::RtpReceiverInternal> inner types define
#if !defined(LL_PLAT_A)
    using C = ::webrtc::RtpReceiverInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk66577d;
    ::ll::UntypedStorage<8, 8> mUnkc6198e;
    ::ll::UntypedStorage<8, 8> mUnk5e11c5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpReceiverProxyWithInternal() /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> track() const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport() const /*override*/;

    virtual ::std::vector<::std::string> stream_ids() const /*override*/;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> streams() const /*override*/;

    virtual ::webrtc::MediaType media_type() const /*override*/;

    virtual ::std::string id() const /*override*/;

    virtual ::webrtc::RtpParameters GetParameters() const /*override*/;

    virtual void SetObserver(::webrtc::RtpReceiverObserverInterface* a1) /*override*/;

    virtual void SetJitterBufferMinimumDelay(::std::optional<double> a1) /*override*/;

    virtual ::std::vector<::webrtc::RtpSource> GetSources() const /*override*/;

    virtual void SetFrameDecryptor(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> a1) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> GetFrameDecryptor() const /*override*/;

    virtual void SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void DestroyInternal();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpReceiverProxyWithInternal(
        ::webrtc::Thread*,
        ::webrtc::Thread*,
        ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpReceiverProxyWithInternal& operator=(RtpReceiverProxyWithInternal const&);
    RtpReceiverProxyWithInternal();
    RtpReceiverProxyWithInternal(RtpReceiverProxyWithInternal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal>>
    Create(::webrtc::Thread*, ::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> $track() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> $dtls_transport() const;

    MCNAPI ::std::vector<::std::string> $stream_ids() const;

    MCNAPI ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> $streams() const;

    MCNAPI ::webrtc::MediaType $media_type() const;

    MCNAPI ::std::string $id() const;

    MCNAPI ::webrtc::RtpParameters $GetParameters() const;

    MCNAPI void $SetObserver(::webrtc::RtpReceiverObserverInterface* a1);

    MCNAPI void $SetJitterBufferMinimumDelay(::std::optional<double> a1);

    MCNAPI ::std::vector<::webrtc::RtpSource> $GetSources() const;

    MCNAPI void $SetFrameDecryptor(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> a1);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> $GetFrameDecryptor() const;

    MCNAPI void $SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForFrameTransformerHost();

    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
