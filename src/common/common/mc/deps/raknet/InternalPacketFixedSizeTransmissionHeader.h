#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct InternalPacketFixedSizeTransmissionHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf6bb75;
    ::ll::UntypedStorage<4, 4> mUnkcc0429;
    ::ll::UntypedStorage<4, 4> mUnk5eac11;
    ::ll::UntypedStorage<1, 1> mUnk8bdd23;
    ::ll::UntypedStorage<2, 2> mUnkf7e68e;
    ::ll::UntypedStorage<4, 4> mUnkafbf2c;
    ::ll::UntypedStorage<4, 4> mUnk29a2a0;
    ::ll::UntypedStorage<4, 4> mUnkaadb9b;
    ::ll::UntypedStorage<4, 4> mUnkc4a026;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InternalPacketFixedSizeTransmissionHeader& operator=(InternalPacketFixedSizeTransmissionHeader const&);
    InternalPacketFixedSizeTransmissionHeader();
#endif
    // NOLINTEND
};

} // namespace RakNet
