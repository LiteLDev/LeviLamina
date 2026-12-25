#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoEncoder.h"

namespace webrtc {

struct VideoStreamEncoderSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk3be924;
    ::ll::UntypedStorage<8, 8> mUnk20459f;
    ::ll::UntypedStorage<8, 8> mUnk7fc16d;
    ::ll::UntypedStorage<8, 8> mUnka4807b;
    ::ll::UntypedStorage<1, 1> mUnk937f6e;
    ::ll::UntypedStorage<1, 1> mUnk6b1dd6;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit VideoStreamEncoderSettings(::webrtc::VideoEncoder::Capabilities const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoStreamEncoderSettings& operator=(VideoStreamEncoderSettings const&);
    VideoStreamEncoderSettings();
    // NOLINTEND
};

} // namespace webrtc
