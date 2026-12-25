#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RTPExtensionType : int {
    kRtpExtensionNone                      = 0,
    kRtpExtensionTransmissionTimeOffset    = 1,
    kRtpExtensionAudioLevel                = 2,
    kRtpExtensionCsrcAudioLevel            = 3,
    kRtpExtensionInbandComfortNoise        = 4,
    kRtpExtensionAbsoluteSendTime          = 5,
    kRtpExtensionAbsoluteCaptureTime       = 6,
    kRtpExtensionVideoRotation             = 7,
    kRtpExtensionTransportSequenceNumber   = 8,
    kRtpExtensionTransportSequenceNumber02 = 9,
    kRtpExtensionPlayoutDelay              = 10,
    kRtpExtensionVideoContentType          = 11,
    kRtpExtensionVideoLayersAllocation     = 12,
    kRtpExtensionVideoTiming               = 13,
    kRtpExtensionRtpStreamId               = 14,
    kRtpExtensionRepairedRtpStreamId       = 15,
    kRtpExtensionMid                       = 16,
    kRtpExtensionGenericFrameDescriptor    = 17,
    kRtpExtensionGenericFrameDescriptor00  = 17,
    kRtpExtensionDependencyDescriptor      = 18,
    kRtpExtensionGenericFrameDescriptor02  = 18,
    kRtpExtensionColorSpace                = 19,
    kRtpExtensionVideoFrameTrackingId      = 20,
    kRtpExtensionCorruptionDetection       = 21,
    kRtpExtensionNumberOfExtensions        = 22,
};

}
