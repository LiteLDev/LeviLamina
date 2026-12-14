#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::platform {

struct Statistics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke57382;
    ::ll::UntypedStorage<8, 8>  mUnk626d4f;
    ::ll::UntypedStorage<8, 8>  mUnk4f1dff;
    ::ll::UntypedStorage<8, 8>  mUnk1a08b2;
    ::ll::UntypedStorage<8, 8>  mUnkcd0cda;
    ::ll::UntypedStorage<8, 8>  mUnk26bd4f;
    ::ll::UntypedStorage<8, 8>  mUnk8fdbec;
    ::ll::UntypedStorage<8, 8>  mUnk662f43;
    ::ll::UntypedStorage<8, 8>  mUnk6d93e9;
    ::ll::UntypedStorage<4, 4>  mUnk994d90;
    ::ll::UntypedStorage<4, 4>  mUnk8abede;
    ::ll::UntypedStorage<4, 4>  mUnk657e5e;
    ::ll::UntypedStorage<2, 2>  mUnk32d54b;
    ::ll::UntypedStorage<2, 2>  mUnk8a1ec0;
    ::ll::UntypedStorage<2, 2>  mUnkf003a7;
    ::ll::UntypedStorage<2, 2>  mUnkbe87ba;
    ::ll::UntypedStorage<2, 2>  mUnkdfa145;
    ::ll::UntypedStorage<2, 2>  mUnk1e8a22;
    ::ll::UntypedStorage<2, 2>  mUnkee51ad;
    ::ll::UntypedStorage<2, 2>  mUnk901c14;
    ::ll::UntypedStorage<2, 2>  mUnk1c0faa;
    ::ll::UntypedStorage<2, 2>  mUnk2cc2e7;
    ::ll::UntypedStorage<2, 2>  mUnk4147d8;
    ::ll::UntypedStorage<8, 8>  mUnk4eed41;
    ::ll::UntypedStorage<8, 8>  mUnk15e4da;
    ::ll::UntypedStorage<4, 4>  mUnke7c7b1;
    ::ll::UntypedStorage<4, 4>  mUnke3fe04;
    ::ll::UntypedStorage<8, 8>  mUnkdeb1ad;
    ::ll::UntypedStorage<8, 8>  mUnkf2f7ed;
    ::ll::UntypedStorage<4, 12> mUnk3c3ef9;
    ::ll::UntypedStorage<8, 24> mUnk38d7e0;
    ::ll::UntypedStorage<8, 24> mUnkc90934;
    ::ll::UntypedStorage<1, 1>  mUnkca2a09;
    ::ll::UntypedStorage<1, 1>  mUnk114f89;
    ::ll::UntypedStorage<8, 24> mUnkf92723;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~Statistics();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Statistics& operator=(Statistics const&);
    Statistics();
#endif

#if defined(LL_PLAT_A)
    Statistics& operator=(Statistics const&);
    Statistics();
    Statistics(Statistics const&);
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

} // namespace dragon::platform
