#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSFinRecEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9b06a3;
    ::ll::UntypedStorage<8, 16> mUnkb06967;
    ::ll::UntypedStorage<8, 16> mUnkfd73be;
    ::ll::UntypedStorage<8, 16> mUnk897c44;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSFinRecEntry& operator=(JSFinRecEntry const&);
    JSFinRecEntry();
#endif
    // NOLINTEND
};
