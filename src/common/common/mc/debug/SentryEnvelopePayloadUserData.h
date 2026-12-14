#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadUserData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk75a4d6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkaa69e0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb1d863;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SentryEnvelopePayloadUserData();
#endif

    MCNAPI ::SentryEnvelopePayloadUserData& operator=(::SentryEnvelopePayloadUserData const&);

#if defined(LL_PLAT_A)
    MCNAPI SentryEnvelopePayloadUserData(::SentryEnvelopePayloadUserData const&);

    MCNAPI ::SentryEnvelopePayloadUserData& operator=(::SentryEnvelopePayloadUserData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadUserData();
    SentryEnvelopePayloadUserData(SentryEnvelopePayloadUserData const&);
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadUserData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SentryEnvelopePayloadUserData const&);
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
