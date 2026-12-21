#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/IRandom.h"

namespace NoiseUtils {

class DelegatingRandom : public ::IRandom {
public:
    // member variables
    // NOLINTBEGIN
    ::IRandom& mRandom;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int nextInt() /*override*/;

#if !defined(LL_PLAT_A)
    virtual int nextInt(int bound) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int nextInt(int const bound);
#endif

    virtual int64 nextLong() /*override*/;

    virtual bool nextBoolean() /*override*/;

    virtual float nextFloat() /*override*/;

    virtual double nextDouble() /*override*/;

    virtual double nextGaussianDouble() /*override*/;

    virtual void consumeCount(uint count) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DelegatingRandom(::IRandom&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DelegatingRandom& operator=(DelegatingRandom const&);
    DelegatingRandom();
    DelegatingRandom(DelegatingRandom const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $nextInt();

#if !defined(LL_PLAT_A)
    MCNAPI int $nextInt(int bound);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $nextInt(int const bound);
#endif

    MCNAPI int64 $nextLong();

    MCNAPI bool $nextBoolean();

    MCNAPI double $nextDouble();

    MCNAPI double $nextGaussianDouble();

    MCNAPI void $consumeCount(uint count);
    // NOLINTEND
};

} // namespace NoiseUtils
