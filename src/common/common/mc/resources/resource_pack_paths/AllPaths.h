#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ResourcePackPaths {

struct AllPaths {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf5be4c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkea0e2a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1d17af;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc20fdf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbe04af;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbf40a6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke2d4ac;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk708af3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk20235f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk138684;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk85c074;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk418444;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb851e0;
    ::ll::UntypedStorage<8, 24>                    mUnk22bf53;
    ::ll::UntypedStorage<8, 24>                    mUnk3e3e16;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AllPaths();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AllPaths& operator=(AllPaths const&);
    AllPaths();
#endif

#if defined(LL_PLAT_A)
    AllPaths& operator=(AllPaths const&);
    AllPaths();
    AllPaths(AllPaths const&);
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

} // namespace ResourcePackPaths
