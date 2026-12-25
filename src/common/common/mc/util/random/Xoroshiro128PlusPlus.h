#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Xoroshiro128PlusPlus {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk84d7b8;
    ::ll::UntypedStorage<8, 8> mUnk571258;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Xoroshiro128PlusPlus(uint64, uint64);
#endif

#if defined(LL_PLAT_A)
    Xoroshiro128PlusPlus(uint64 const, uint64 const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Xoroshiro128PlusPlus& operator=(Xoroshiro128PlusPlus const&);
    Xoroshiro128PlusPlus();
    // NOLINTEND
};
