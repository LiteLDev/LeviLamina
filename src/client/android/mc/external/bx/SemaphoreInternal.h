#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

struct SemaphoreInternal {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 40> m_mutex;
    ::ll::UntypedStorage<4, 48> m_cond;
    int                         m_count;
    // NOLINTEND
};

} // namespace bx
