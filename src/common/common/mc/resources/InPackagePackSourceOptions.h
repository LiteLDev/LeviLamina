#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct InPackagePackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkaa812c;
    ::ll::UntypedStorage<8, 16> mUnkcb542f;
    ::ll::UntypedStorage<1, 1>  mUnk379757;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~InPackagePackSourceOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InPackagePackSourceOptions& operator=(InPackagePackSourceOptions const&);
    InPackagePackSourceOptions();
#endif

#if defined(LL_PLAT_A)
    InPackagePackSourceOptions& operator=(InPackagePackSourceOptions const&);
    InPackagePackSourceOptions();
    InPackagePackSourceOptions(InPackagePackSourceOptions const&);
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
