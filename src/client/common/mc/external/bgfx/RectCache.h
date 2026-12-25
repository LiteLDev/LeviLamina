#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct RectCache {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 524288> m_cache;
    uint                            m_num;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RectCache() = default;
    // NOLINTEND
};

} // namespace bgfx
