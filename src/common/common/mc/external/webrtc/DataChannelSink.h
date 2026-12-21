#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/DataMessageType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class RTCError; }
#endif
// clang-format on

namespace webrtc {

class DataChannelSink {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DataChannelSink() = default;

    virtual void OnDataReceived(int, ::webrtc::DataMessageType, ::webrtc::CopyOnWriteBuffer const&) = 0;

    virtual void OnChannelClosing(int) = 0;

    virtual void OnChannelClosed(int) = 0;

    virtual void OnReadyToSend() = 0;

    virtual void OnTransportClosed(::webrtc::RTCError);

    virtual void OnBufferedAmountLow(int) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
