#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/quickjs/JSGCObjectTypeEnum.h"

struct JSGCObjectHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk96625a;
    ::JSGCObjectTypeEnum        mUnk1162ec : 4;
    uchar                       mUnk92d27e : 4;
    ::ll::UntypedStorage<1, 1>  mUnk3dd49a;
    ::ll::UntypedStorage<2, 2>  mUnkd73538;
    ::ll::UntypedStorage<8, 16> mUnkc8191d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSGCObjectHeader& operator=(JSGCObjectHeader const&);
    JSGCObjectHeader();
#endif
    // NOLINTEND
};
