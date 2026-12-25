#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadBreadcrumb {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnkbe18ee;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkdcbdf2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk3bf34b;
    ::ll::UntypedStorage<8, 16>                    mUnkc3619c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SentryEnvelopePayloadBreadcrumb();

    MCNAPI ::SentryEnvelopePayloadBreadcrumb& operator=(::SentryEnvelopePayloadBreadcrumb const&);

#if defined(LL_PLAT_A)
    MCNAPI SentryEnvelopePayloadBreadcrumb(::SentryEnvelopePayloadBreadcrumb const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadBreadcrumb();
    SentryEnvelopePayloadBreadcrumb(SentryEnvelopePayloadBreadcrumb const&);
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadBreadcrumb();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SentryEnvelopePayloadBreadcrumb const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
