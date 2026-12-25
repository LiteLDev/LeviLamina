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
    virtual ::webrtc::RTCError
    SendData(::webrtc::StreamId, ::webrtc::SendDataParams const&, ::webrtc::CopyOnWriteBuffer const&) = 0;

    virtual void AddSctpDataStream(::webrtc::StreamId, ::webrtc::PriorityValue) = 0;

    virtual void RemoveSctpDataStream(::webrtc::StreamId) = 0;

    virtual void OnChannelStateChanged(::webrtc::SctpDataChannel*, ::webrtc::DataChannelInterface::DataState) = 0;

    virtual uint64 buffered_amount(::webrtc::StreamId) const = 0;

    virtual uint64 buffered_amount_low_threshold(::webrtc::StreamId) const = 0;

    virtual void SetBufferedAmountLowThreshold(::webrtc::StreamId, uint64) = 0;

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
