#pragma once

#include "mc/_HeaderOutputPredefine.h"

class UIScreenContext {
public:
    // member variables
    // NOLINTBEGIN
    int const   xm;
    int const   ym;
    float const a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UIScreenContext(::UIScreenContext const&) = default;

#if defined(LL_PLAT_C)
    UIScreenContext(int, int, float);
#endif

#if defined(LL_PLAT_A)
    UIScreenContext(int const, int const, float const);
#endif

    ~UIScreenContext() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIScreenContext& operator=(UIScreenContext const&);
    UIScreenContext();
    // NOLINTEND
};
