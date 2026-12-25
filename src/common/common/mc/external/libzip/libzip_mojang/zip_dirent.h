#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_dirent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1f2890;
    ::ll::UntypedStorage<1, 1> mUnk440fe5;
    ::ll::UntypedStorage<1, 1> mUnk266a08;
    ::ll::UntypedStorage<1, 1> mUnk3d71f7;
    ::ll::UntypedStorage<2, 2> mUnk7f655e;
    ::ll::UntypedStorage<2, 2> mUnkbd24b2;
    ::ll::UntypedStorage<2, 2> mUnk2d4fbc;
    ::ll::UntypedStorage<4, 4> mUnke7e8a6;
    ::ll::UntypedStorage<2, 4> mUnka5628a;
    ::ll::UntypedStorage<4, 4> mUnkfc3f46;
    ::ll::UntypedStorage<8, 8> mUnk7ce1d0;
    ::ll::UntypedStorage<8, 8> mUnk46d85f;
    ::ll::UntypedStorage<8, 8> mUnk138b37;
    ::ll::UntypedStorage<8, 8> mUnkf6e8e9;
    ::ll::UntypedStorage<8, 8> mUnk4a08b4;
    ::ll::UntypedStorage<4, 4> mUnkc790ad;
    ::ll::UntypedStorage<2, 2> mUnk70eebd;
    ::ll::UntypedStorage<4, 4> mUnk5c5aa8;
    ::ll::UntypedStorage<8, 8> mUnk3e9a5e;
    ::ll::UntypedStorage<4, 4> mUnk22b544;
    ::ll::UntypedStorage<2, 2> mUnk99d6af;
    ::ll::UntypedStorage<8, 8> mUnk644114;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_dirent& operator=(zip_dirent const&);
    zip_dirent();
#endif
    // NOLINTEND
};
