#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioMainThreadPositioningState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk112454;
    ::ll::UntypedStorage<1, 1>  mUnk7466c1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioMainThreadPositioningState& operator=(OnlineAudioMainThreadPositioningState const&);
    OnlineAudioMainThreadPositioningState();
#endif
    // NOLINTEND
};

} // namespace Audio
