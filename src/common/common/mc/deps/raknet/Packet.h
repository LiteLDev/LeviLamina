#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct Packet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 136> mUnk2edf5d;
    ::ll::UntypedStorage<8, 16>  mUnkf84c43;
    ::ll::UntypedStorage<4, 4>   mUnk55fa35;
    ::ll::UntypedStorage<4, 4>   mUnk10d216;
    ::ll::UntypedStorage<8, 8>   mUnk112085;
    ::ll::UntypedStorage<1, 1>   mUnkd837bb;
    ::ll::UntypedStorage<1, 1>   mUnk2e9d47;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Packet& operator=(Packet const&);
    Packet();
#endif
    // NOLINTEND
};

} // namespace RakNet
