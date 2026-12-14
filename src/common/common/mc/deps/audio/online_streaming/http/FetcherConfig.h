#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct FetcherConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcc34da;
    ::ll::UntypedStorage<4, 4> mUnk18f4c6;
    ::ll::UntypedStorage<8, 8> mUnk2a7d51;
    ::ll::UntypedStorage<8, 8> mUnk3edef9;
    ::ll::UntypedStorage<8, 8> mUnk2c3b50;
    ::ll::UntypedStorage<8, 8> mUnk15279f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FetcherConfig& operator=(FetcherConfig const&);
    FetcherConfig();
#endif
    // NOLINTEND
};

} // namespace Audio
