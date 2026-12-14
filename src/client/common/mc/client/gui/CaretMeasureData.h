#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CaretMeasureData {
public:
    // member variables
    // NOLINTBEGIN
    int const  position;
    bool const shouldRender;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CaretMeasureData(int _position, bool _shouldRender);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CaretMeasureData(int _position, bool _shouldRender);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CaretMeasureData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int _position, bool _shouldRender);
#endif
    // NOLINTEND
};
