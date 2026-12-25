#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RemoteBitrateReport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk28316a;
    ::ll::UntypedStorage<8, 8> mUnk4e71b2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemoteBitrateReport& operator=(RemoteBitrateReport const&);
    RemoteBitrateReport();
#endif
    // NOLINTEND
};

} // namespace webrtc
