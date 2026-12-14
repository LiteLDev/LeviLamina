#pragma once

#include "mc/_HeaderOutputPredefine.h"

class StringHash : public ::ll::IndirectReturn<StringHash> {
public:
    // member variables
    // NOLINTBEGIN
    uint m_hash;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StringHash();
    // NOLINTEND
};
