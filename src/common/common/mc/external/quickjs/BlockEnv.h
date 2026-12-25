#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockEnv {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka9155d;
    ::ll::UntypedStorage<4, 4> mUnkeb90bf;
    ::ll::UntypedStorage<4, 4> mUnk612707;
    ::ll::UntypedStorage<4, 4> mUnkde2b8a;
    ::ll::UntypedStorage<4, 4> mUnkae2d8b;
    ::ll::UntypedStorage<4, 4> mUnkd639db;
    ::ll::UntypedStorage<4, 4> mUnk278814;
    uchar                      mUnkbfd1f6 : 1;
    uchar                      mUnkcf9382 : 1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockEnv& operator=(BlockEnv const&);
    BlockEnv();
#endif
    // NOLINTEND
};
