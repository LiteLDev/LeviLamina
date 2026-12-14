#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/level/Tick.h"

class EntitySubsensor {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec2                  mRange;
    float                   mYOffset;
    bool                    mRequireAll;
    int                     mMinimumCount;
    int                     mMaximumCount;
    uint64                  mCooldownInTicks;
    ::std::string           mEvent;
    ::ActorFilterGroup      mFilter;
    ::std::optional<::Tick> mNextSensingTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EntitySubsensor(::EntitySubsensor const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~EntitySubsensor();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntitySubsensor() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntitySubsensor& operator=(EntitySubsensor const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EntitySubsensor const&);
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
