#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ui {

struct SliceSize {
public:
    // member variables
    // NOLINTBEGIN
    float left;
    float top;
    float right;
    float bottom;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SliceSize();

    MCNAPI explicit SliceSize(float s);

    MCNAPI SliceSize(float l, float t, float r, float b);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SliceSize() = default;

    explicit SliceSize(float s);

    SliceSize(float l, float t, float r, float b);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(float s);

    MCNAPI void* $constructor(float l, float t, float r, float b);
#endif
    // NOLINTEND
};

} // namespace ui
