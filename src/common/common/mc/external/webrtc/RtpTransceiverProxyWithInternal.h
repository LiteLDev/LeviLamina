#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RtpTransceiverDirection.h"
#include "mc/external/webrtc/RtpTransceiverInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCError; }
namespace webrtc { class RtpReceiverInterface; }
namespace webrtc { class RtpSenderInterface; }
namespace webrtc { class RtpTransceiver; }
namespace webrtc { class Thread; }
namespace webrtc { struct RtpCodecCapability; }
namespace webrtc { struct RtpHeaderExtensionCapability; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

template <typename T0>
class RtpTransceiverProxyWithInternal {};

template <>
class RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver> : public ::webrtc::RtpTransceiverInterface {
public:
    // RtpTransceiverProxyWithInternal<webrtc::RtpTransceiver> inner types define
#if !defined(LL_PLAT_A)
    using C = ::webrtc::RtpTransceiverInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2498fb;
    ::ll::UntypedStorage<8, 8> mUnk91215a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpTransceiverProxyWithInternal() /*override*/;

    virtual ::webrtc::MediaType media_type() const /*override*/;

    virtual ::std::optional<::std::string> mid() const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::RtpSenderInterface> sender() const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::RtpReceiverInterface> receiver() const /*override*/;

    virtual bool stopped() const /*override*/;

    virtual bool stopping() const /*override*/;

    virtual ::webrtc::RtpTransceiverDirection direction() const /*override*/;

    virtual ::webrtc::RTCError SetDirectionWithError(::webrtc::RtpTransceiverDirection a1) /*override*/;

    virtual ::std::optional<::webrtc::RtpTransceiverDirection> current_direction() const /*override*/;

    virtual ::std::optional<::webrtc::RtpTransceiverDirection> fired_direction() const /*override*/;

    virtual ::webrtc::RTCError StopStandard() /*override*/;

    virtual void StopInternal() /*override*/;

    virtual ::webrtc::RTCError SetCodecPreferences(::webrtc::ArrayView<::webrtc::RtpCodecCapability> a1) /*override*/;

    virtual ::std::vector<::webrtc::RtpCodecCapability> codec_preferences() const /*override*/;

    virtual ::std::vector<::webrtc::RtpHeaderExtensionCapability> GetHeaderExtensionsToNegotiate() const /*override*/;

    virtual ::std::vector<::webrtc::RtpHeaderExtensionCapability> GetNegotiatedHeaderExtensions() const /*override*/;

    virtual ::webrtc::RTCError
    SetHeaderExtensionsToNegotiate(::webrtc::ArrayView<::webrtc::RtpHeaderExtensionCapability const> a1) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void DestroyInternal();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpTransceiverProxyWithInternal(::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::RtpTransceiver>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpTransceiverProxyWithInternal& operator=(RtpTransceiverProxyWithInternal const&);
    RtpTransceiverProxyWithInternal();
    RtpTransceiverProxyWithInternal(RtpTransceiverProxyWithInternal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>
    Create(::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::RtpTransceiver>);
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
    MCNAPI ::webrtc::MediaType $media_type() const;

    MCNAPI ::std::optional<::std::string> $mid() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RtpSenderInterface> $sender() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RtpReceiverInterface> $receiver() const;

    MCNAPI bool $stopped() const;

    MCNAPI bool $stopping() const;

    MCNAPI ::webrtc::RtpTransceiverDirection $direction() const;

    MCNAPI ::webrtc::RTCError $SetDirectionWithError(::webrtc::RtpTransceiverDirection a1);

    MCNAPI ::std::optional<::webrtc::RtpTransceiverDirection> $current_direction() const;

    MCNAPI ::std::optional<::webrtc::RtpTransceiverDirection> $fired_direction() const;

    MCNAPI ::webrtc::RTCError $StopStandard();

    MCNAPI void $StopInternal();

    MCNAPI ::webrtc::RTCError $SetCodecPreferences(::webrtc::ArrayView<::webrtc::RtpCodecCapability> a1);

    MCNAPI ::std::vector<::webrtc::RtpCodecCapability> $codec_preferences() const;

    MCNAPI ::std::vector<::webrtc::RtpHeaderExtensionCapability> $GetHeaderExtensionsToNegotiate() const;

    MCNAPI ::std::vector<::webrtc::RtpHeaderExtensionCapability> $GetNegotiatedHeaderExtensions() const;

    MCNAPI ::webrtc::RTCError
    $SetHeaderExtensionsToNegotiate(::webrtc::ArrayView<::webrtc::RtpHeaderExtensionCapability const> a1);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
