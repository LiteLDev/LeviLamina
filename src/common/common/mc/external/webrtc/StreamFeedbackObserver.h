#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class StreamFeedbackObserver {
public:
    // StreamFeedbackObserver inner types declare
    // clang-format off
    struct StreamPacketInfo;
    // clang-format on

    // StreamFeedbackObserver inner types define
    struct StreamPacketInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkab5e8f;
        ::ll::UntypedStorage<4, 8> mUnkd0b7ff;
        ::ll::UntypedStorage<2, 2> mUnk634de6;
        ::ll::UntypedStorage<1, 1> mUnk70e280;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        StreamPacketInfo& operator=(StreamPacketInfo const&);
        StreamPacketInfo();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StreamFeedbackObserver() = default;

    virtual void OnPacketFeedbackVector(
        ::std::vector<::webrtc::StreamFeedbackObserver::StreamPacketInfo> packet_feedback_vector
    ) = 0;
    // NOLINTEND
};

} // namespace webrtc
