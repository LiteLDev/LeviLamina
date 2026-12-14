#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct RemoteSystemIndex {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk9075a3;
    ::ll::UntypedStorage<8, 8> mUnkb12393;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemoteSystemIndex& operator=(RemoteSystemIndex const&);
    RemoteSystemIndex();
#endif
    // NOLINTEND
};

} // namespace RakNet
