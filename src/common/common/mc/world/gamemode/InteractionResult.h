#pragma once

#include "mc/_HeaderOutputPredefine.h"

class InteractionResult : public ::ll::IndirectReturn<InteractionResult> {
public:
    // member variables
    // NOLINTBEGIN
    bool mSuccess : 1;
    bool mSwing   : 1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InteractionResult() = default;

    InteractionResult(bool const, bool const);
    // NOLINTEND
};
