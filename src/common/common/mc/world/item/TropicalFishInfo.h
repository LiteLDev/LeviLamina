#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TropicalFishInfo {
public:
    // member variables
    // NOLINTBEGIN
    int           mColor;
    int           mColor2;
    int           mVariant;
    int           mMarkVariant;
    ::std::string mName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TropicalFishInfo(int color, int color2, int variant, int markVariant, ::std::string name);

    MCNAPI ~TropicalFishInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TropicalFishInfo(int color, int color2, int variant, int markVariant, ::std::string name);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TropicalFishInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(int color, int color2, int variant, int markVariant, ::std::string name);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
