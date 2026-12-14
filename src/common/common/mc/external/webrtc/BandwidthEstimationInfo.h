#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct BandwidthEstimationInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2caf77;
    ::ll::UntypedStorage<4, 4> mUnk2ff3b2;
    ::ll::UntypedStorage<4, 4> mUnka83649;
    ::ll::UntypedStorage<4, 4> mUnk750240;
    ::ll::UntypedStorage<4, 4> mUnkc2e4f4;
    ::ll::UntypedStorage<4, 4> mUnk813da3;
    ::ll::UntypedStorage<8, 8> mUnkfe55e8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BandwidthEstimationInfo& operator=(BandwidthEstimationInfo const&);
    BandwidthEstimationInfo();
#endif
    // NOLINTEND
};

} // namespace webrtc
