#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zlib_filefunc64_def_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5f42d7;
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnkb71040, mUnk5fa5f8);
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnka99cda, mUnk2f06a6);
    ::ll::UntypedStorage<8, 8> mUnkbd5c15;
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnk44e6e5, mUnkcc3608);
    ::ll::UntypedStorage<8, 8> mUnk25a7bf;
    ::ll::UntypedStorage<8, 8> mUnk74d759;
    ::ll::UntypedStorage<8, 8> mUnk2cdbee;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zlib_filefunc64_def_s& operator=(zlib_filefunc64_def_s const&);
    zlib_filefunc64_def_s();
#endif
    // NOLINTEND
};
