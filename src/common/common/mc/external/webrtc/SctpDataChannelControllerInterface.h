#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/DataChannelInterface.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class PriorityValue; }
namespace webrtc { class RTCError; }
namespace webrtc { class SctpDataChannel; }
namespace webrtc { class StreamId; }
namespace webrtc { struct SendDataParams; }
#endif
// clang-format on

namespace webrtc {

class SctpDataChannelControllerInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::webrtc::RTCError SendData(
        ::webrtc::StreamId                 sid,
        ::webrtc::SendDataParams const&    params,
        ::webrtc::CopyOnWriteBuffer const& payload
    ) = 0;

    virtual void AddSctpDataStream(::webrtc::StreamId sid, ::webrtc::PriorityValue priority) = 0;

    virtual void RemoveSctpDataStream(::webrtc::StreamId sid) = 0;

    virtual void
    OnChannelStateChanged(::webrtc::SctpDataChannel* channel, ::webrtc::DataChannelInterface::DataState state) = 0;

    virtual uint64 buffered_amount(::webrtc::StreamId sid) const = 0;

    virtual uint64 buffered_amount_low_threshold(::webrtc::StreamId sid) const = 0;

    virtual void SetBufferedAmountLowThreshold(::webrtc::StreamId sid, uint64 bytes) = 0;

    virtual ~SctpDataChannelControllerInterface();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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

} // namespace webrtc
