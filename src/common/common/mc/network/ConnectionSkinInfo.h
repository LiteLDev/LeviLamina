#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ConnectionSkinInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke5bb33;
    ::ll::UntypedStorage<8, 8> mUnk78a874;
    ::ll::UntypedStorage<8, 8> mUnkc5d9a7;
    ::ll::UntypedStorage<8, 8> mUnk5f922c;
    ::ll::UntypedStorage<8, 8> mUnk53ada1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ConnectionSkinInfo& operator=(ConnectionSkinInfo const&);
    ConnectionSkinInfo();
#endif
    // NOLINTEND
};
