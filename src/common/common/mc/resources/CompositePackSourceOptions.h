#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CompositePackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk695da5;
    ::ll::UntypedStorage<8, 24> mUnkebaa36;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~CompositePackSourceOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CompositePackSourceOptions& operator=(CompositePackSourceOptions const&);
    CompositePackSourceOptions();
#endif

#if !defined(LL_PLAT_S)
    CompositePackSourceOptions& operator=(CompositePackSourceOptions const&);
    CompositePackSourceOptions();
    CompositePackSourceOptions(CompositePackSourceOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
