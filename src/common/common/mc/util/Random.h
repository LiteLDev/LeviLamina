#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/IRandom.h"
#include "mc/deps/core/math/Random.h"
#include "mc/util/ThreadOwner.h"

class Random : public ::IRandom {
public:
    // Random inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class getThreadLocal;
#endif
    // clang-format on

    // Random inner types define
    using result_type = uint;

#if !defined(LL_PLAT_A)
    class getThreadLocal {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Core::Random>                                                                      mOwnedRandom;
    ::Bedrock::Application::ThreadOwner<::Core::Random&, (::Bedrock::Application::ThreadOwnerBehavior)0> mRandom;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Random() /*override*/;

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

    virtual double nextGaussianDouble() /*override*/;

    virtual void consumeCount(uint count) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) Random(uint seed, bool onlyUsedDeterministically);

#if defined(LL_PLAT_A)
    MCNAPI ::Random clone() const;

    MCNAPI uint getSeed() const;

    MCNAPI void reset();

    MCNAPI void setSeed(uint seed);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Random() = default;

    Random(::Random const&) = default;

    Random(::Random&&) = default;

    ::Random& operator=(::Random const&) = default;

    ::Random& operator=(::Random&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Random createSeedable();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Random& getThreadLocal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(uint seed, bool onlyUsedDeterministically);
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

    LL_PLATVAL_CA(MCAPI, MCNAPI) double $nextGaussianDouble();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $consumeCount(uint count);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
