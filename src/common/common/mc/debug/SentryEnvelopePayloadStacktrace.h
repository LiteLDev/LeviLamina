#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadStacktrace {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk37c1f1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SentryEnvelopePayloadStacktrace();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadStacktrace& operator=(SentryEnvelopePayloadStacktrace const&);
    SentryEnvelopePayloadStacktrace();
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadStacktrace& operator=(SentryEnvelopePayloadStacktrace const&);
    SentryEnvelopePayloadStacktrace();
    SentryEnvelopePayloadStacktrace(SentryEnvelopePayloadStacktrace const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
