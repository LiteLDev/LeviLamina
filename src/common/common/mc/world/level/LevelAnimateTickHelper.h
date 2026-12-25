#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
#if !defined(LL_PLAT_S)
class BlockSource;
class Random;
class Vec3;
#endif
// clang-format on

class LevelAnimateTickHelper {
public:
    // LevelAnimateTickHelper inner types declare
    // clang-format off
    struct LoopCount;
    struct TimeLimitedJavaParityOffsetCenterData;
    // clang-format on

    // LevelAnimateTickHelper inner types define
    struct LoopCount {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk8f4d75;
        ::ll::UntypedStorage<4, 4> mUnk77e79a;
        // NOLINTEND
    };

    struct TimeLimitedJavaParityOffsetCenterData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnkf566eb;
        ::ll::UntypedStorage<4, 4>  mUnkc28062;
        ::ll::UntypedStorage<4, 4>  mUnk833780;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TimeLimitedJavaParityOffsetCenterData& operator=(TimeLimitedJavaParityOffsetCenterData const&);
        TimeLimitedJavaParityOffsetCenterData();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk3b3026;
    ::ll::UntypedStorage<4, 4>  mUnk4e3d5d;
    ::ll::UntypedStorage<4, 4>  mUnk634e26;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LevelAnimateTickHelper(::BaseGameVersion const& baseGameVersion);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void
    _tickBlockAnimationsJavaParity(::BlockSource& region, ::Random& random, ::Vec3 const& centerPosition) const;

    MCNAPI void
    _tickBlockAnimationsOriginalBedrock(::BlockSource& region, ::Random& random, ::Vec3 const& centerPosition) const;

    MCNAPI void _tickBlockAnimationsTimeLimitedJavaParity(
        ::BlockSource&                                                         region,
        ::Random&                                                              random,
        ::Vec3 const&                                                          centerPosition,
        ::LevelAnimateTickHelper::TimeLimitedJavaParityOffsetCenterData const& offsetCenterData
    );

    MCNAPI void doAnimateTick(::BlockSource& region, ::Vec3 const& centerPosition, ::Vec3 const& viewDirection);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit LevelAnimateTickHelper(::BaseGameVersion const& baseGameVersion);
#endif

    ~LevelAnimateTickHelper() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelAnimateTickHelper& operator=(LevelAnimateTickHelper const&);
    LevelAnimateTickHelper();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _animateTickRandomBlockInRadius(
        ::BlockSource& region,
        ::Random&      random,
        ::Vec3 const&  centerPosition,
        float          radius,
        bool           doAnimateTickBedrockLegacy
    );

    MCNAPI static ::LevelAnimateTickHelper::TimeLimitedJavaParityOffsetCenterData
    _computeTimeLimitedJavaParityAnimateTickCenter(
        ::Vec3 const& centerPosition,
        ::Vec3 const& prevPosition,
        ::Vec3 const& viewDirection
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::BaseGameVersion const& MIN_TIME_LIMITED_JAVA_PARITY_VERSION();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BaseGameVersion const& baseGameVersion);
#endif
    // NOLINTEND
};
