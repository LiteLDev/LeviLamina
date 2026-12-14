#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioFetcherSnapshot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkda1a65;
    ::ll::UntypedStorage<8, 8>  mUnk8f4306;
    ::ll::UntypedStorage<4, 4>  mUnkafa972;
    ::ll::UntypedStorage<8, 96> mUnkc8a5e9;
    ::ll::UntypedStorage<8, 96> mUnk244495;
    ::ll::UntypedStorage<8, 96> mUnk3dd1be;
    ::ll::UntypedStorage<8, 96> mUnk8b4e64;
    ::ll::UntypedStorage<1, 1>  mUnkf02e65;
    ::ll::UntypedStorage<8, 16> mUnk99719c;
    ::ll::UntypedStorage<8, 24> mUnk2fc9b3;
    ::ll::UntypedStorage<8, 24> mUnkd26c08;
    ::ll::UntypedStorage<8, 24> mUnk2b6a53;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioFetcherSnapshot& operator=(OnlineAudioFetcherSnapshot const&);
    OnlineAudioFetcherSnapshot();
#endif
    // NOLINTEND
};

} // namespace Audio
