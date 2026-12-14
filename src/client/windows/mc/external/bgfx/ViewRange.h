#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct ViewRange {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_view;
    uint   m_startIndex;
    uint   m_count;
    // NOLINTEND
};

} // namespace bgfx
