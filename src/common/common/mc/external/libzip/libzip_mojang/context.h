#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct context {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>   mUnk5ae299;
    ::ll::UntypedStorage<1, 1>    mUnk9af183;
    ::ll::UntypedStorage<1, 1>    mUnk6b9087;
    ::ll::UntypedStorage<1, 1>    mUnk143b6a;
    ::ll::UntypedStorage<1, 1>    mUnk3a79d8;
    ::ll::UntypedStorage<1, 1>    mUnk7db916;
    ::ll::UntypedStorage<4, 4>    mUnk60c1c8;
    ::ll::UntypedStorage<8, 8>    mUnk2c763d;
    ::ll::UntypedStorage<8, 8>    mUnka492af;
    ::ll::UntypedStorage<1, 8192> mUnk4dfd34;
    ::ll::UntypedStorage<8, 8>    mUnk5ad0b8;
    ::ll::UntypedStorage<8, 8>    mUnk50c138;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    context& operator=(context const&);
    context();
#endif
    // NOLINTEND
};
