#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

struct ThreadInternal {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    void* m_handle;
#endif
#if defined(LL_PLAT_A)
    int64 m_handle;
#endif
#if defined(LL_PLAT_C)
    uint m_threadId;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static uint threadFunc(void* _arg);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void* threadFunc(void* _arg);
#endif
    // NOLINTEND
};

} // namespace bx
