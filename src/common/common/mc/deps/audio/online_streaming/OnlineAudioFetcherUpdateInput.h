#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioFetcherUpdateInput {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkdd06cf;
    ::ll::UntypedStorage<8, 8>  mUnke73624;
    ::ll::UntypedStorage<8, 40> mUnkb58fa5;
    ::ll::UntypedStorage<8, 8>  mUnk907f2c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioFetcherUpdateInput& operator=(OnlineAudioFetcherUpdateInput const&);
    OnlineAudioFetcherUpdateInput();
#endif
    // NOLINTEND
};

} // namespace Audio
