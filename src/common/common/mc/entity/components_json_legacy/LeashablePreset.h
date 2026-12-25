#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components_json_legacy/SpringType.h"
#include "mc/world/actor/ActorFilterGroup.h"

struct LeashablePreset {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorFilterGroup mFilter;
    float              mSoftDistance;
    float              mHardDistance;
    float              mMaxDistance;
    ::SpringType       mSpringType;
    float              mRotationAdjustment;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setSpringType(::std::string const& type);

#if defined(LL_PLAT_A)
    MCNAPI ~LeashablePreset();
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
