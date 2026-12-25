#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mcr {

struct DeferredResourceTransactions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkcf8f14;
    ::ll::UntypedStorage<8, 24> mUnke35976;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DeferredResourceTransactions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DeferredResourceTransactions& operator=(DeferredResourceTransactions const&);
    DeferredResourceTransactions();
#endif

#if defined(LL_PLAT_A)
    DeferredResourceTransactions& operator=(DeferredResourceTransactions const&);
    DeferredResourceTransactions();
    DeferredResourceTransactions(DeferredResourceTransactions const&);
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

} // namespace mcr
