#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GifHashTableType {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 32768> mUnk7275a4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GifHashTableType& operator=(GifHashTableType const&);
    GifHashTableType();
#endif
    // NOLINTEND
};
