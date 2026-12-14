#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class RngMwc : public ::ll::IndirectReturn<RngMwc> {
public:
    // member variables
    // NOLINTBEGIN
    uint m_z;
    uint m_w;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RngMwc(uint, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RngMwc();
    // NOLINTEND
};

} // namespace bx
