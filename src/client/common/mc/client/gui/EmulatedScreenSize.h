#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/platform/UIScalingRules.h"

struct EmulatedScreenSize {
public:
    // member variables
    // NOLINTBEGIN
    int const              w;
    int const              h;
    ::UIScalingRules const scalingRules;
    ::std::string const    desc;
    int const              dpi;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    EmulatedScreenSize(int, int, int, ::UIScalingRules, ::std::string const&);
#endif

#if defined(LL_PLAT_A)
    EmulatedScreenSize(int const, int const, int const, ::UIScalingRules const, ::std::string const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EmulatedScreenSize();
    // NOLINTEND
};
