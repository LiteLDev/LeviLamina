#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioSeekFetchState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk653ea6;
    ::ll::UntypedStorage<4, 4> mUnk6f9ddc;
    ::ll::UntypedStorage<1, 1> mUnk59058a;
    ::ll::UntypedStorage<1, 1> mUnk5d8f6d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioSeekFetchState& operator=(OnlineAudioSeekFetchState const&);
    OnlineAudioSeekFetchState();
#endif
    // NOLINTEND
};

} // namespace Audio
