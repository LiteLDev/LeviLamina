#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RepositoryLoading {

struct VanillaPacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk295ecc;
    ::ll::UntypedStorage<8, 16> mUnkf04f2d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~VanillaPacks();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VanillaPacks& operator=(VanillaPacks const&);
    VanillaPacks();
#endif

#if defined(LL_PLAT_A)
    VanillaPacks& operator=(VanillaPacks const&);
    VanillaPacks();
    VanillaPacks(VanillaPacks const&);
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

} // namespace RepositoryLoading
