#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/IRandom.h"
#include "mc/util/SimpleRandom.h"
#if !defined(LL_PLAT_A)
#include "mc/util/random/MarsagliaPolarGaussian.h"
#include "mc/util/random/Xoroshiro128PlusPlus.h"
#endif
#include "mc/util/random/XoroshiroRandom.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IPositionalRandomFactory;
// clang-format on

namespace br::worldgen {

struct WorldGenRandom : public ::IRandom {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::SimpleRandom, ::XoroshiroRandom> mSource;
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

    virtual ~WorldGenRandom() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldGenRandom();

    MCNAPI WorldGenRandom(::br::worldgen::WorldGenRandom const& other);
#endif

    MCNAPI ::br::worldgen::WorldGenRandom forkPositional(::BlockPos pos);

#if defined(LL_PLAT_A)
    MCNAPI ::br::worldgen::WorldGenRandom& operator=(::br::worldgen::WorldGenRandom const& other);
#endif

    MCNAPI ::br::worldgen::WorldGenRandom& setDecorationSeed(int64 seed, int chunkX, int chunkZ);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::worldgen::WorldGenRandom& setLargeFeatureSeed(int64 seed, int chunkX, int chunkZ);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldGenRandom() = default;
#endif

    explicit WorldGenRandom(::SimpleRandom);

    explicit WorldGenRandom(::XoroshiroRandom);

    explicit WorldGenRandom(::std::variant<::SimpleRandom, ::XoroshiroRandom> const&);

#if !defined(LL_PLAT_A)
    WorldGenRandom(::br::worldgen::WorldGenRandom const& other) = default;
#endif

    WorldGenRandom(::br::worldgen::WorldGenRandom&&) = default;

#if !defined(LL_PLAT_A)
    ::br::worldgen::WorldGenRandom& operator=(::br::worldgen::WorldGenRandom const& other) = default;
#endif

    ::br::worldgen::WorldGenRandom& operator=(::br::worldgen::WorldGenRandom&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::WorldGenRandom create(int64 seed);

    MCNAPI static ::br::worldgen::WorldGenRandom createDecoration(int64 seed, int chunkX, int chunkZ);

    MCNAPI static ::br::worldgen::WorldGenRandom createSlimeChunk(int x, int z, int64 seed, int64 salt);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::br::worldgen::WorldGenRandom const& other);
#endif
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) int $nextInt();

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $nextInt(int bound);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int64 $nextLong();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $nextBoolean();

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $nextFloat();

    LL_PLATVAL_CA(MCAPI, MCNAPI) double $nextDouble();

    LL_PLATVAL_CA(MCAPI, MCNAPI) double $nextGaussianDouble();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $consumeCount(uint count);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::unique_ptr<::IPositionalRandomFactory> $forkPositional();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace br::worldgen
