#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
// clang-format on

class ParticlesTeleportTrailEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mStart;
    ::Vec3 mEnd;
    ::Vec2 mVariation;
    float  mDirScale;
    int    mCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::CompoundTag> save() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticlesTeleportTrailEvent() = default;

    ParticlesTeleportTrailEvent(::Vec3, ::Vec3, ::Vec2, float, int);
    // NOLINTEND
};
