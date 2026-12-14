#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

struct RealmsServicePackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkfc2202;
    ::ll::UntypedStorage<8, 8>  mUnkacc78b;
    ::ll::UntypedStorage<1, 1>  mUnk6980c9;
    ::ll::UntypedStorage<8, 24> mUnk86b22c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RealmsServicePackSourceOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RealmsServicePackSourceOptions& operator=(RealmsServicePackSourceOptions const&);
    RealmsServicePackSourceOptions();
#endif

#if defined(LL_PLAT_A)
    RealmsServicePackSourceOptions& operator=(RealmsServicePackSourceOptions const&);
    RealmsServicePackSourceOptions();
    RealmsServicePackSourceOptions(RealmsServicePackSourceOptions const&);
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

} // namespace Realms
