#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

class RakNetRandom {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 2500> mUnk88621a;
    ::ll::UntypedStorage<8, 8>    mUnkb73da9;
    ::ll::UntypedStorage<4, 4>    mUnk77c0c2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RakNetRandom() = default;

    ~RakNetRandom() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RakNetRandom& operator=(RakNetRandom const&);
#endif
    // NOLINTEND
};

} // namespace RakNet
