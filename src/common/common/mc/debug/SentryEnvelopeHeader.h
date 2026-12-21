#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopeHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk83c3c7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1c6e26;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SentryEnvelopeHeader(::SentryEnvelopeHeader const&);

    MCNAPI ~SentryEnvelopeHeader();

    MCNAPI ::SentryEnvelopeHeader& operator=(::SentryEnvelopeHeader&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopeHeader& operator=(SentryEnvelopeHeader const&);
    SentryEnvelopeHeader();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SentryEnvelopeHeader const&);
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
