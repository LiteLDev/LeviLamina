#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadDebugMetadataSourcemapImage {
public:
    // SentryEnvelopePayloadDebugMetadataSourcemapImage inner types define
    enum class Type : int {
        SourceMap = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk41d2b8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk78ba72;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb52da0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SentryEnvelopePayloadDebugMetadataSourcemapImage(::SentryEnvelopePayloadDebugMetadataSourcemapImage const&);
#endif

    MCNAPI ~SentryEnvelopePayloadDebugMetadataSourcemapImage();

#if !defined(LL_PLAT_A)
    MCNAPI ::SentryEnvelopePayloadDebugMetadataSourcemapImage&
    operator=(::SentryEnvelopePayloadDebugMetadataSourcemapImage&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadDebugMetadataSourcemapImage&
    operator=(SentryEnvelopePayloadDebugMetadataSourcemapImage const&);
    SentryEnvelopePayloadDebugMetadataSourcemapImage();
#endif

#if defined(LL_PLAT_A)
    SentryEnvelopePayloadDebugMetadataSourcemapImage&
    operator=(SentryEnvelopePayloadDebugMetadataSourcemapImage const&);
    SentryEnvelopePayloadDebugMetadataSourcemapImage();
    SentryEnvelopePayloadDebugMetadataSourcemapImage(SentryEnvelopePayloadDebugMetadataSourcemapImage const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SentryEnvelopePayloadDebugMetadataSourcemapImage const&);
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
#if defined(LL_PLAT_A)
MCNAPI bool operator==(
    ::SentryEnvelopePayloadDebugMetadataSourcemapImage const&,
    ::SentryEnvelopePayloadDebugMetadataSourcemapImage const&
);
#endif
// NOLINTEND
