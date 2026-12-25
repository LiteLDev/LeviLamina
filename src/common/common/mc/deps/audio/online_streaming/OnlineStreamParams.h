#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineStreamParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                    mUnk472922;
    ::ll::UntypedStorage<8, 24>                    mUnk33e3d7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkb03d10;
    ::ll::UntypedStorage<4, 4>                     mUnke69769;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~OnlineStreamParams();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    OnlineStreamParams& operator=(OnlineStreamParams const&);
    OnlineStreamParams();
#endif

#if !defined(LL_PLAT_S)
    OnlineStreamParams& operator=(OnlineStreamParams const&);
    OnlineStreamParams();
    OnlineStreamParams(OnlineStreamParams const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Audio
