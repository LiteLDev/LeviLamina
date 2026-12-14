#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct InternalPacketRefCountedData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6cdf8f;
    ::ll::UntypedStorage<4, 4> mUnk4a3641;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InternalPacketRefCountedData& operator=(InternalPacketRefCountedData const&);
    InternalPacketRefCountedData();
#endif
    // NOLINTEND
};

} // namespace RakNet
