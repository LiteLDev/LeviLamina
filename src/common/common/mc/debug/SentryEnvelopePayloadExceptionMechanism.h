#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadExceptionMechanism {
public:
    // SentryEnvelopePayloadExceptionMechanism inner types define
    enum class Type : int {
        Unknown                   = 0,
        UnhandledException        = 1,
        UnhandledPromiseRejection = 2,
        CapturedException         = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk14db01;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk203541;
    ::ll::UntypedStorage<1, 1>                     mUnkee412c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)> mUnk36bcfc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SentryEnvelopePayloadExceptionMechanism();

#if defined(LL_PLAT_A)
    MCNAPI ::SentryEnvelopePayloadExceptionMechanism& operator=(::SentryEnvelopePayloadExceptionMechanism const&);

    MCNAPI ::SentryEnvelopePayloadExceptionMechanism& operator=(::SentryEnvelopePayloadExceptionMechanism&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadExceptionMechanism& operator=(SentryEnvelopePayloadExceptionMechanism const&);
    SentryEnvelopePayloadExceptionMechanism();
    SentryEnvelopePayloadExceptionMechanism(SentryEnvelopePayloadExceptionMechanism const&);
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadExceptionMechanism();
    SentryEnvelopePayloadExceptionMechanism(SentryEnvelopePayloadExceptionMechanism const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
