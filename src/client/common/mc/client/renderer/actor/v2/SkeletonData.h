#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SkeletonData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uint64> mParentIndices;
    ::std::vector<uint>   mBoneOrientationIndices;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SkeletonData(::SkeletonData const&);

    MCNAPI ~SkeletonData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SkeletonData& operator=(SkeletonData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SkeletonData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
