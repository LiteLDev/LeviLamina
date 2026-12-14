#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SentryEnvelopeItem {
public:
    // SentryEnvelopeItem inner types define
    enum class Type : int {
        Event = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SentryEnvelopeItem::Type type;
    // NOLINTEND
};
