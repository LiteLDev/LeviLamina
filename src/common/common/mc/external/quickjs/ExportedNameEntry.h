#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ExportedNameEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf91f46;
    ::ll::UntypedStorage<4, 4> mUnkdd1745;
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnk2afa23, mUnk1473c0);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExportedNameEntry& operator=(ExportedNameEntry const&);
    ExportedNameEntry();
#endif
    // NOLINTEND
};
