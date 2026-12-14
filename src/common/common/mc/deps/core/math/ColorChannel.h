#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ColorChannel {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb66bb9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ColorChannel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ColorChannel() = default;
#endif

    explicit ColorChannel(float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ColorChannel& operator=(ColorChannel const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ColorChannel const& INVALID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
