#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct DependencyWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkc06219;
    ::ll::UntypedStorage<1, 1>                     mUnk8a6a49;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DependencyWrapper();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DependencyWrapper& operator=(DependencyWrapper const&);
    DependencyWrapper();
#endif

#if defined(LL_PLAT_A)
    DependencyWrapper& operator=(DependencyWrapper const&);
    DependencyWrapper();
    DependencyWrapper(DependencyWrapper const&);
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

} // namespace Scripting
