#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioFetcherUpdateOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4b706f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioFetcherUpdateOutput& operator=(OnlineAudioFetcherUpdateOutput const&);
    OnlineAudioFetcherUpdateOutput();
#endif
    // NOLINTEND
};

} // namespace Audio
