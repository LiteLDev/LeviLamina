#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct BakeConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk87185a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcdfcdc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8e06cb;
    ::ll::UntypedStorage<1, 1>                     mUnkd25c0d;
    ::ll::UntypedStorage<1, 1>                     mUnk5cdb09;
    ::ll::UntypedStorage<1, 1>                     mUnke77cce;
    ::ll::UntypedStorage<1, 1>                     mUnk29733e;
    ::ll::UntypedStorage<1, 1>                     mUnkf4a897;
    ::ll::UntypedStorage<1, 1>                     mUnkd17af5;
    ::ll::UntypedStorage<1, 1>                     mUnk4b974e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk1d5e4d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~BakeConfig();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BakeConfig& operator=(BakeConfig const&);
    BakeConfig();
    BakeConfig(BakeConfig const&);
#endif

#if defined(LL_PLAT_C)
    BakeConfig& operator=(BakeConfig const&);
    BakeConfig();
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
