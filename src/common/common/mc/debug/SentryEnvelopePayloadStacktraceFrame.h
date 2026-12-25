#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadStacktraceFrame {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka53a5c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka33e6b;
    ::ll::UntypedStorage<4, 8>                     mUnk13eab1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SentryEnvelopePayloadStacktraceFrame();

    MCNAPI ::SentryEnvelopePayloadStacktraceFrame& operator=(::SentryEnvelopePayloadStacktraceFrame const&);

#if defined(LL_PLAT_A)
    MCNAPI SentryEnvelopePayloadStacktraceFrame(::SentryEnvelopePayloadStacktraceFrame const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadStacktraceFrame();
    SentryEnvelopePayloadStacktraceFrame(SentryEnvelopePayloadStacktraceFrame const&);
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadStacktraceFrame();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SentryEnvelopePayloadStacktraceFrame const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::SentryEnvelopePayloadStacktraceFrame const&, ::SentryEnvelopePayloadStacktraceFrame const&);
// NOLINTEND
