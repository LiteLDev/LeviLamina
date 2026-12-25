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
    MCNAPI SkeletonData(::SkeletonData const&);

    MCNAPI ~SkeletonData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkeletonData& operator=(SkeletonData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SkeletonData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
