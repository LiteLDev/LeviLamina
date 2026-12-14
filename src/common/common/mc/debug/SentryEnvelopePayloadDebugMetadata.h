#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadDebugMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9d2bb6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SentryEnvelopePayloadDebugMetadata();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadDebugMetadata& operator=(SentryEnvelopePayloadDebugMetadata const&);
    SentryEnvelopePayloadDebugMetadata();
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadDebugMetadata& operator=(SentryEnvelopePayloadDebugMetadata const&);
    SentryEnvelopePayloadDebugMetadata();
    SentryEnvelopePayloadDebugMetadata(SentryEnvelopePayloadDebugMetadata const&);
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
