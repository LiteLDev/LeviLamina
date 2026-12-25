#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
struct InsideBlockData;
// clang-format on

struct InsideGenericBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::InsideBlockData> mData;
    ::std::optional<::AABB>          mSubstituteAABB;
    float                            mGrow;
    bool                             mHasChunks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~InsideGenericBlockComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
