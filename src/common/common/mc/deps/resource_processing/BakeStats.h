#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct BakeStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8fb7e8;
    ::ll::UntypedStorage<4, 4>                     mUnkfe147d;
    ::ll::UntypedStorage<4, 4>                     mUnk9ef995;
    ::ll::UntypedStorage<4, 4>                     mUnk901126;
    ::ll::UntypedStorage<4, 4>                     mUnk359e90;
    ::ll::UntypedStorage<4, 4>                     mUnk23b0bb;
    ::ll::UntypedStorage<4, 4>                     mUnk70b6ec;
    ::ll::UntypedStorage<4, 4>                     mUnk611725;
    ::ll::UntypedStorage<4, 4>                     mUnke8cc92;
    ::ll::UntypedStorage<8, 8>                     mUnk8cde0b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~BakeStats();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BakeStats& operator=(BakeStats const&);
    BakeStats();
    BakeStats(BakeStats const&);
#endif

#if defined(LL_PLAT_C)
    BakeStats& operator=(BakeStats const&);
    BakeStats();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
