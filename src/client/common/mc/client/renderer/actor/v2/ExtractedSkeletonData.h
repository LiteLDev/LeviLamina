#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/SkeletonData.h"

struct ExtractedSkeletonData {
public:
    // member variables
    // NOLINTBEGIN
    ::SkeletonData               mData;
    ::std::vector<uint>          mBoneToModelPartIdx;
    ::std::vector<::std::string> mBoneNames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ExtractedSkeletonData();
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
