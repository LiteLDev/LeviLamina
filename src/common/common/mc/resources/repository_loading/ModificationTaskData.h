#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RepositoryLoading {

struct ModificationTaskData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnk61a6df;
    ::ll::UntypedStorage<8, 24> mUnk15e795;
    ::ll::UntypedStorage<8, 24> mUnkac1f57;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ModificationTaskData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ModificationTaskData& operator=(ModificationTaskData const&);
    ModificationTaskData();
#endif

#if defined(LL_PLAT_A)
    ModificationTaskData& operator=(ModificationTaskData const&);
    ModificationTaskData();
    ModificationTaskData(ModificationTaskData const&);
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
