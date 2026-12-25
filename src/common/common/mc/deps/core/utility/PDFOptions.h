#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PDFOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkda8a88;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6ceae4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6712d5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PDFOptions(::PDFOptions const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~PDFOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PDFOptions& operator=(PDFOptions const&);
    PDFOptions();
#endif

#if defined(LL_PLAT_A)
    PDFOptions& operator=(PDFOptions const&);
    PDFOptions();
    PDFOptions(PDFOptions const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::PDFOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
