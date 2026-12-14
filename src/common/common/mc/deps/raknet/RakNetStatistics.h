#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct RakNetStatistics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnke60561;
    ::ll::UntypedStorage<8, 56> mUnk530045;
    ::ll::UntypedStorage<8, 8>  mUnkcc4458;
    ::ll::UntypedStorage<1, 1>  mUnk39ab85;
    ::ll::UntypedStorage<8, 8>  mUnkf792d4;
    ::ll::UntypedStorage<1, 1>  mUnkeec839;
    ::ll::UntypedStorage<8, 8>  mUnk352000;
    ::ll::UntypedStorage<4, 16> mUnk325f21;
    ::ll::UntypedStorage<8, 32> mUnk53b5b3;
    ::ll::UntypedStorage<4, 4>  mUnkd03fb8;
    ::ll::UntypedStorage<8, 8>  mUnkc401a0;
    ::ll::UntypedStorage<4, 4>  mUnk6c3a85;
    ::ll::UntypedStorage<4, 4>  mUnkcefe89;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RakNetStatistics& operator=(RakNetStatistics const&);
    RakNetStatistics();
#endif
    // NOLINTEND
};

} // namespace RakNet
