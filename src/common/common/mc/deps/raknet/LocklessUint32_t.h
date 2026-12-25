#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

class LocklessUint32_t : public ::ll::IndirectReturn<LocklessUint32_t> {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 40> mUnk2c31b0;
#endif
    ::ll::UntypedStorage<4, 4> LL_PLATVAL_CA(mUnke5a4b3, mUnk76ebab);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LocklessUint32_t();

    MCNAPI uint Decrement();

    MCNAPI uint Increment();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LocklessUint32_t() = default;
#endif

    explicit LocklessUint32_t(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocklessUint32_t& operator=(LocklessUint32_t const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
