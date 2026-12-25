#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RTCPPacketType : uint {
    kRtcpReport                  = 1u << 0,
    kRtcpSr                      = 1u << 1,
    kRtcpRr                      = 1u << 2,
    kRtcpSdes                    = 1u << 3,
    kRtcpBye                     = 1u << 4,
    kRtcpPli                     = 1u << 5,
    kRtcpNack                    = 1u << 6,
    kRtcpFir                     = 1u << 7,
    kRtcpTmmbr                   = 1u << 8,
    kRtcpTmmbn                   = 1u << 9,
    kRtcpSrReq                   = 1u << 10,
    kRtcpLossNotification        = 1u << 13,
    kRtcpRemb                    = 1u << 16,
    kRtcpTransmissionTimeOffset  = 1u << 17,
    kRtcpXrReceiverReferenceTime = 1u << 18,
    kRtcpXrDlrrReportBlock       = 1u << 19,
    kRtcpTransportFeedback       = 1u << 20,
    kRtcpXrTargetBitrate         = 1u << 21,
};

}
