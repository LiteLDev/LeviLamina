#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/IRandom.h"
#include "mc/util/random/MarsagliaPolarGaussian.h"

// auto generated forward declare list
// clang-format off
class IPositionalRandomFactory;
#if defined(LL_PLAT_A)
struct Seed128Bit;
#endif
// clang-format on

class SimpleRandom : public ::IRandom {
public:
    // member variables
    // NOLINTBEGIN
    int64                    mSeed;
    ::MarsagliaPolarGaussian mGaussianSource;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int nextInt() /*override*/;

    virtual int nextInt(int bound) /*override*/;

    virtual int64 nextLong() /*override*/;

    virtual bool nextBoolean() /*override*/;

    virtual float nextFloat() /*override*/;

    virtual double nextDouble() /*override*/;

    virtual double nextGaussianDouble() /*override*/;

    virtual void consumeCount(uint count) /*override*/;

    virtual ::std::unique_ptr<::IPositionalRandomFactory> forkPositional() /*override*/;

    virtual ~SimpleRandom() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SimpleRandom(int64 seed);

    MCNAPI void setSeed(int64 seed);

    MCNAPI void setSeed(::Seed128Bit seed);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SimpleRandom(int64 seed);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleRandom();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int64 seed);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) int $nextInt();

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $nextInt(int bound);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int64 $nextLong();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $nextBoolean();

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $nextFloat();

    LL_PLATVAL_CA(MCAPI, MCNAPI) double $nextDouble();

    LL_PLATVAL_CA(MCAPI, MCNAPI) double $nextGaussianDouble();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $consumeCount(uint count);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::IPositionalRandomFactory> $forkPositional();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
