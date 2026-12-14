#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSString {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd01025;
    uint                       mUnkf10fd9 : 31;
    uchar                      mUnk597df6 : 1;
    uint                       mUnk6cbe61 : 30;
    uchar                      mUnk68b753 : 2;
    ::ll::UntypedStorage<4, 4> mUnka3ea50;
#if defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 560> mUnk953031;
#endif
#if defined(LL_PLAT_C)
    ::ll::UntypedStorage<8, 4896> mUnk953031;
#endif
#if defined(LL_PLAT_A)
    alignas(1)::std::byte mUnkbf1a0c[];
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSString& operator=(JSString const&);
    JSString();
#endif
    // NOLINTEND
};
