#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopePayloadSdk {
public:
    // SentryEnvelopePayloadSdk inner types define
    enum class Type : int {
        JavaScript = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkb5a305;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk238ed8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelopePayloadSdk& operator=(SentryEnvelopePayloadSdk const&);
    SentryEnvelopePayloadSdk();
#endif
    // NOLINTEND
};
