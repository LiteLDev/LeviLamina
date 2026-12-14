#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/FrameTransformerHost.h"
#include "mc/external/webrtc/RefCountInterface.h"
#endif
#include "mc/external/webrtc/RtpReceiverInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class MediaReceiveChannelInterface; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RtpReceiverInternal : public ::webrtc::RtpReceiverInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void Stop() = 0;

    virtual void SetMediaChannel(::webrtc::MediaReceiveChannelInterface* media_channel) = 0;

    virtual void SetupMediaChannel(uint ssrc) = 0;

    virtual void SetupUnsignaledMediaChannel() = 0;

    virtual void set_transport(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport) = 0;

    virtual ::std::optional<uint> ssrc() const = 0;

    virtual void NotifyFirstPacketReceived() = 0;

    virtual void set_stream_ids(::std::vector<::std::string> stream_ids) = 0;

    virtual void SetStreams(::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> const& streams) = 0;

    virtual int AttachmentId() const = 0;

#if !defined(LL_PLAT_A)
    virtual ~RtpReceiverInternal() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>>
    CreateStreamsFromIds(::std::vector<::std::string> stream_ids);

    MCNAPI static int GenerateUniqueId();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
