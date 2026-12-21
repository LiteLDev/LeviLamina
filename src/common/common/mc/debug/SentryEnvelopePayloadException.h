#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadException {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk873a0f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk37f1b5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 104)> mUnkb515ec;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SentryEnvelopePayloadException(::SentryEnvelopePayloadException const&);

#if !defined(LL_PLAT_A)
    MCNAPI SentryEnvelopePayloadException(::SentryEnvelopePayloadException&&);
#endif

    MCNAPI ~SentryEnvelopePayloadException();

#if !defined(LL_PLAT_A)
    MCNAPI ::SentryEnvelopePayloadException& operator=(::SentryEnvelopePayloadException const&);

    MCNAPI ::SentryEnvelopePayloadException& operator=(::SentryEnvelopePayloadException&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadException();
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadException& operator=(SentryEnvelopePayloadException const&);
    SentryEnvelopePayloadException();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SentryEnvelopePayloadException const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SentryEnvelopePayloadException&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
