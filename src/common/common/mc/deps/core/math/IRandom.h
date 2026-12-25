#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IPositionalRandomFactory;
// clang-format on

class IRandom {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IRandom() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IRandom();
#endif

    virtual int nextInt() = 0;

    virtual int nextInt(int n) = 0;

    virtual int64 nextLong() = 0;

    virtual bool nextBoolean() = 0;

    virtual float nextFloat() = 0;

    virtual double nextDouble() = 0;

    virtual double nextGaussianDouble() = 0;

    virtual void consumeCount(uint count) = 0;

    virtual ::std::unique_ptr<::IPositionalRandomFactory> forkPositional();

    virtual bool chance(int likeliness, int possibilities);

    virtual bool chanceOneIn(int possibilities);

    virtual bool chanceAllButOneIn(int possibilities);

    virtual bool chanceFloatLessThan(float probability);

    virtual bool chanceFloatLessOrEqual(float probability);

    virtual bool chanceFloatGreaterThan(float improbability);

    virtual bool chanceFloatGreaterOrEqual(float improbability);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static float const& ChanceFloatGreaterThan_MinExcessiveImprobability();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::unique_ptr<::IPositionalRandomFactory> $forkPositional();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chance(int likeliness, int possibilities);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chanceOneIn(int possibilities);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chanceAllButOneIn(int possibilities);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chanceFloatLessThan(float probability);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chanceFloatLessOrEqual(float probability);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chanceFloatGreaterThan(float improbability);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chanceFloatGreaterOrEqual(float improbability);
    // NOLINTEND
};
