#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PixelCalc : public ::ll::IndirectReturn<PixelCalc> {
public:
    // member variables
    // NOLINTBEGIN
    float mPixelsPerMillimeter;
    float mMillimetersPerPixel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PixelCalc(float pixelsPerMillimeter);

    MCNAPI float millimetersToPixels(float mm) const;

    MCNAPI void setPixelsPerMillimeter(float pixelsPerMillimeter);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit PixelCalc(float pixelsPerMillimeter);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PixelCalc();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(float pixelsPerMillimeter);
#endif
    // NOLINTEND
};
