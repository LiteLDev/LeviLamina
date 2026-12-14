#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/math/Vec3.h"
#endif

struct RopeWave {
public:
    // RopeWave inner types define
#if !defined(LL_PLAT_S)
    enum class Direction : LL_PLATVAL_SC(uint, int){
        StartToEnd = 0,
        EndToStart = 1,
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::Vec3                mForce;
    float                 mSpeed;
    float                 mDamping;
    uint64                mCurNode;
    float                 mDistAlongNode;
    ::RopeWave::Direction mDir;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    RopeWave(::Vec3 const&, float, ::RopeWave::Direction, float);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RopeWave();
    // NOLINTEND
};
