#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/IRandom.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Core {

class Random : public ::IRandom {
public:
    // Random inner types define
    using result_type = uint;

public:
    // member variables
    // NOLINTBEGIN
    uint   mSeed;
    uint   _mt[624];
    int    _mti;
    int    mInitedIdx;
    float  mNextNextGaussian;
    double mNextNextGaussianDouble;
    uint   mFakeUniformRandomInt;
    bool   mHaveNextNextGaussian;
    bool   mHaveNextNextGaussianDouble;
    bool   mTest_OnlyUsedDeterministically;
    bool   mAllowSeedChanges;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool nextBoolean() /*override*/;

    virtual float nextFloat() /*override*/;

    virtual double nextDouble() /*override*/;

    virtual int nextInt() /*override*/;

#if defined(LL_PLAT_A)
    virtual int64 nextLong() /*override*/;
#endif

    virtual int nextInt(int n) /*override*/;

#if !defined(LL_PLAT_A)
    virtual int64 nextLong() /*override*/;
#endif

    virtual void consumeCount(uint count) /*override*/;

    virtual double nextGaussianDouble() /*override*/;

    virtual ~Random() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Random();

#if defined(LL_PLAT_A)
    MCNAPI Random(::Core::Random&& other);

    MCNAPI Random(uint seed, bool onlyUsedDeterministically);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint _genRandInt32(bool allowUnitTestDeterministicOverride);

#if defined(LL_PLAT_A)
    MCNAPI uint _genUniformRandomInt();

    MCNAPI ::Core::Random clone() const;

    MCNAPI uint getSeed() const;

    MCNAPI float nextBellCurveFloat(float min, float max);

    MCNAPI float nextGaussian();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI float nextGaussianFloat();
#endif

#if defined(LL_PLAT_A)
    MCNAPI int nextGaussianInt(int n);
#endif

    MCNAPI ::glm::vec3 nextGaussianVec3();

#if defined(LL_PLAT_A)
    MCNAPI uint nextUnsignedInt();

    MCNAPI uint nextUnsignedInt(uint n);

    MCNAPI ::glm::vec3 nextVec3();

    MCNAPI ::glm::vec3 nextVec3(float f);
#endif

    MCNAPI void reset();

#if defined(LL_PLAT_A)
    MCNAPI void setSeed(uint seed);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Random(::Core::Random const&) = default;

#if !defined(LL_PLAT_A)
    Random(::Core::Random&& other) = default;

    Random(uint seed, bool onlyUsedDeterministically);
#endif

    ::Core::Random& operator=(::Core::Random const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::mce::UUID generateUUID();

#if defined(LL_PLAT_A)
    MCNAPI static ::Core::Random& getThreadLocal();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::Random&& other);

    MCNAPI void* $constructor(uint seed, bool onlyUsedDeterministically);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $nextBoolean();

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $nextFloat();

    LL_PLATVAL_CA(MCAPI, MCNAPI) double $nextDouble();

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $nextInt();

#if defined(LL_PLAT_A)
    MCNAPI int64 $nextLong();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $nextInt(int n);

#if !defined(LL_PLAT_A)
    MCAPI int64 $nextLong();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $consumeCount(uint count);

    LL_PLATVAL_CA(MCAPI, MCNAPI) double $nextGaussianDouble();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Core
