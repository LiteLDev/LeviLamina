#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioSeekSnapshot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk103749;
    ::ll::UntypedStorage<8, 16> mUnk761784;
    ::ll::UntypedStorage<8, 8>  mUnk9e1885;
    ::ll::UntypedStorage<8, 8>  mUnk6fcb87;
    ::ll::UntypedStorage<8, 8>  mUnk80dd60;
    ::ll::UntypedStorage<8, 8>  mUnkf908e4;
    ::ll::UntypedStorage<4, 4>  mUnk90acf5;
    ::ll::UntypedStorage<8, 8>  mUnk9a9e3b;
    ::ll::UntypedStorage<4, 4>  mUnk6d7e62;
    ::ll::UntypedStorage<1, 1>  mUnk4d8a86;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioSeekSnapshot& operator=(OnlineAudioSeekSnapshot const&);
    OnlineAudioSeekSnapshot();
#endif
    // NOLINTEND
};

} // namespace Audio
