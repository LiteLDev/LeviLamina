#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class TlsData {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    uchar m_internal[64];
#endif
#if defined(LL_PLAT_A)
    alignas(16) uchar m_internal[64];
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TlsData();

    MCNAPI ~TlsData();

    MCNAPI void* get() const;

    MCNAPI void set(void* _ptr);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TlsData() = default;

    ~TlsData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace bx
