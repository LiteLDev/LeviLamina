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
    MCNAPI ~SentryEnvelopePayloadDebugMetadata();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SentryEnvelopePayloadDebugMetadata& operator=(SentryEnvelopePayloadDebugMetadata const&);
    SentryEnvelopePayloadDebugMetadata();
    SentryEnvelopePayloadDebugMetadata(SentryEnvelopePayloadDebugMetadata const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
