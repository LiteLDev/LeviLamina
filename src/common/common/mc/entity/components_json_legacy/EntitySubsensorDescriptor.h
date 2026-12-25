#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/world/actor/ActorFilterGroup.h"

struct EntitySubsensorDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec2             mRange;
    float              mYOffset;
    bool               mRequireAll;
    int                mMinimumCount;
    int                mMaximumCount;
    float              mCooldownInSeconds;
    ::std::string      mEvent;
    ::ActorFilterGroup mFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EntitySubsensorDescriptor(::EntitySubsensorDescriptor const&);
#endif

    MCNAPI ~EntitySubsensorDescriptor();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntitySubsensorDescriptor() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntitySubsensorDescriptor& operator=(EntitySubsensorDescriptor const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EntitySubsensorDescriptor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
