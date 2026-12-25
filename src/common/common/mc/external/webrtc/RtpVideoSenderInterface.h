#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/EncodedImageCallback.h"
#include "mc/external/webrtc/FecControllerOverride.h"
#include "mc/external/webrtc/RtpSequenceNumberMap.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class VideoBitrateAllocation; }
namespace webrtc { struct BitrateAllocationUpdate; }
namespace webrtc { struct RtpPayloadState; }
namespace webrtc { struct RtpState; }
namespace webrtc { struct VideoLayersAllocation; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpVideoSenderInterface : public ::webrtc::EncodedImageCallback, public ::webrtc::FecControllerOverride {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetSending(bool) = 0;

    virtual bool IsActive() = 0;

    virtual void OnNetworkAvailability(bool) = 0;

    virtual ::std::map<uint, ::webrtc::RtpState> GetRtpStates() const = 0;

    virtual ::std::map<uint, ::webrtc::RtpPayloadState> GetRtpPayloadStates() const = 0;

    virtual void DeliverRtcp(::webrtc::ArrayView<uchar const>) = 0;

    virtual void OnBitrateAllocationUpdated(::webrtc::VideoBitrateAllocation const&) = 0;

    virtual void OnVideoLayersAllocationUpdated(::webrtc::VideoLayersAllocation const&) = 0;

    virtual void OnBitrateUpdated(::webrtc::BitrateAllocationUpdate, int) = 0;

    virtual void OnTransportOverheadChanged(uint64) = 0;

    virtual uint GetPayloadBitrateBps() const = 0;

    virtual uint GetProtectionBitrateBps() const = 0;

    virtual void SetEncodingData(uint64, uint64, uint64) = 0;

    virtual void SetCsrcs(::webrtc::ArrayView<uint const>) = 0;

    virtual ::std::vector<::webrtc::RtpSequenceNumberMap::Info>
        GetSentRtpPacketInfos(uint, ::webrtc::ArrayView<ushort const>) const = 0;

    virtual void SetFecAllowed(bool) = 0;

#if !defined(LL_PLAT_A)
    virtual ~RtpVideoSenderInterface() /*override*/ = default;
#endif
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
