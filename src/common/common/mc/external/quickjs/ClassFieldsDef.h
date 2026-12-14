#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClassFieldsDef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkfdb4f7;
    ::ll::UntypedStorage<4, 4> mUnk5d7001;
    ::ll::UntypedStorage<4, 4> mUnke09162;
    ::ll::UntypedStorage<4, 4> mUnkfce7b0;
    ::ll::UntypedStorage<4, 4> mUnk895440;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClassFieldsDef& operator=(ClassFieldsDef const&);
    ClassFieldsDef();
#endif
    // NOLINTEND
};
