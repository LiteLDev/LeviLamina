#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FrustumEdges {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkbc1547;
    ::ll::UntypedStorage<4, 12> mUnkb0fa84;
    ::ll::UntypedStorage<4, 12> mUnkcf6a5d;
    ::ll::UntypedStorage<4, 12> mUnk8eb013;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FrustumEdges& operator=(FrustumEdges const&);
    FrustumEdges();
#endif
    // NOLINTEND
};
