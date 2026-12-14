#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemStack.h"

namespace ui {

struct FlyingItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStack item;
    double      startTime;
    float       animationTime;
    float       sourcex;
    float       sourcey;
    float       destx;
    float       desty;
    float       sourceScale;
    float       destScale;
    bool        forceFoil;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FlyingItem();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ui
