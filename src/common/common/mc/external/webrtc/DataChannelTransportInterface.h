#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class DataChannelSink; }
namespace webrtc { class PriorityValue; }
namespace webrtc { class RTCError; }
namespace webrtc { struct SendDataParams; }
// clang-format on

namespace webrtc {

class DataChannelTransportInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataChannelTransportInterface() = default;

    virtual ::webrtc::RTCError OpenChannel(int, ::webrtc::PriorityValue) = 0;

    virtual ::webrtc::RTCError SendData(int, ::webrtc::SendDataParams const&, ::webrtc::CopyOnWriteBuffer const&) = 0;

    virtual ::webrtc::RTCError CloseChannel(int) = 0;

    virtual void SetDataSink(::webrtc::DataChannelSink*) = 0;

    virtual bool IsReadyToSend() const = 0;

    virtual uint64 buffered_amount(int) const = 0;

    virtual uint64 buffered_amount_low_threshold(int) const = 0;

    virtual void SetBufferedAmountLowThreshold(int, uint64) = 0;
    // NOLINTEND
};

} // namespace webrtc
