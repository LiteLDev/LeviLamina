#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class HashAdler32 : public ::ll::IndirectReturn<HashAdler32> {
public:
    // member variables
    // NOLINTBEGIN
    uint m_a;
    uint m_b;
    // NOLINTEND
};

} // namespace bx
