#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PDFError {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk551e13;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PDFError& operator=(PDFError const&);
    PDFError();
#endif
    // NOLINTEND
};
