#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

struct Partition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk835a81;
    ::ll::UntypedStorage<4, 4>  mUnkf5ec43;
    ::ll::UntypedStorage<4, 8>  mUnk26f534;
    ::ll::UntypedStorage<8, 24> mUnk68ea4f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~Partition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Partition& operator=(Partition const&);
    Partition();
#endif

#if defined(LL_PLAT_C)
    Partition& operator=(Partition const&);
    Partition();
    Partition(Partition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace astc_codec
