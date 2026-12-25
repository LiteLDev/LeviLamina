#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSImportEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk827986;
    ::ll::UntypedStorage<4, 4> mUnka9af1c;
    ::ll::UntypedStorage<4, 4> mUnk12d932;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSImportEntry& operator=(JSImportEntry const&);
    JSImportEntry();
#endif
    // NOLINTEND
};
