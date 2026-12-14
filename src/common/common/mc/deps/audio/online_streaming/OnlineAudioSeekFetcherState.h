#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioSeekFetcherState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkd20a8d;
    ::ll::UntypedStorage<8, 8>  mUnkcd7960;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioSeekFetcherState& operator=(OnlineAudioSeekFetcherState const&);
    OnlineAudioSeekFetcherState();
#endif
    // NOLINTEND
};

} // namespace Audio
