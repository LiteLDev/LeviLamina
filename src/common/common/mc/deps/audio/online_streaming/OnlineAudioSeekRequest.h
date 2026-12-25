#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioSeekRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5bc6bd;
    ::ll::UntypedStorage<4, 4> mUnkabd1fe;
    ::ll::UntypedStorage<4, 4> mUnk7309ac;
    ::ll::UntypedStorage<8, 8> mUnk438414;
    ::ll::UntypedStorage<8, 8> mUnkc9e946;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioSeekRequest& operator=(OnlineAudioSeekRequest const&);
    OnlineAudioSeekRequest();
#endif
    // NOLINTEND
};

} // namespace Audio
