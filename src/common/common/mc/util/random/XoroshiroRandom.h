#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/IRandom.h"

// auto generated forward declare list
// clang-format off
class IPositionalRandomFactory;
#if defined(LL_PLAT_A)
struct Seed128Bit;
#endif
// clang-format on

class XoroshiroRandom : public ::IRandom {
public:
    // XoroshiroRandom inner types define
    using Seed = ::std::pair<uint64, uint64>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf1c48d;
    ::ll::UntypedStorage<8, 16> mUnk820604;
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

    virtual ::std::unique_ptr<::IPositionalRandomFactory> forkPositional() /*override*/;

    virtual void consumeCount(uint rounds) /*override*/;

    virtual ~XoroshiroRandom() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setSeed(int64 seed);

    MCNAPI void setSeed(::Seed128Bit seed);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit XoroshiroRandom(::std::pair<uint64, uint64>);

    XoroshiroRandom(uint64, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    XoroshiroRandom& operator=(XoroshiroRandom const&);
    XoroshiroRandom();
    XoroshiroRandom(XoroshiroRandom const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $nextInt();

    MCNAPI int $nextInt(int bound);

    MCNAPI int64 $nextLong();

    MCNAPI bool $nextBoolean();

    MCNAPI float $nextFloat();

    MCNAPI double $nextDouble();

    MCNAPI double $nextGaussianDouble();

    MCNAPI ::std::unique_ptr<::IPositionalRandomFactory> $forkPositional();

    MCNAPI void $consumeCount(uint rounds);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
