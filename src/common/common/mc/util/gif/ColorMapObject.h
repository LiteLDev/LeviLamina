#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ColorMapObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7ca69d;
    ::ll::UntypedStorage<4, 4> mUnk2fea25;
    ::ll::UntypedStorage<1, 1> mUnkbe6b8b;
    ::ll::UntypedStorage<8, 8> mUnk4724b5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ColorMapObject& operator=(ColorMapObject const&);
    ColorMapObject();
#endif
    // NOLINTEND
};
