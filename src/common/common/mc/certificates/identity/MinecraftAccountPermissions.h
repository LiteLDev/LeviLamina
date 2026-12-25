#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MinecraftAccountPermissions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk17e31c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool hasPermission(uchar permissionId) const;
#endif
    // NOLINTEND
};
