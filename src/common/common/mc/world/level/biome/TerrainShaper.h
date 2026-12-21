#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
template <typename T0> class ToFloatFunction;
// clang-format on

class TerrainShaper {
public:
    // TerrainShaper inner types declare
    // clang-format off
    struct Point;
    // clang-format on

    // TerrainShaper inner types define
    struct Point {
    public:
        // member variables
        // NOLINTBEGIN
        float const mContinents;
        float const mErosion;
        float const mRidges;
        float const mWeirdness;
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCFOLD, MCNAPI) static float getContinents(::TerrainShaper::Point const& point);

        LL_PLATVAL_CA(MCAPI, MCNAPI) static float getErosion(::TerrainShaper::Point const& point);

        LL_PLATVAL_CA(MCFOLD, MCNAPI) static float getRidges(::TerrainShaper::Point const& point);

        LL_PLATVAL_CA(MCFOLD, MCNAPI) static float getWeirdness(::TerrainShaper::Point const& point);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI static ::ToFloatFunction<::TerrainShaper::Point>& CONTINENTS_EXTRACTOR();

        MCAPI static ::ToFloatFunction<::TerrainShaper::Point>& EROSION_EXTRACTOR();

        MCAPI static ::ToFloatFunction<::TerrainShaper::Point>& RIDGES_EXTRACTOR();

        MCAPI static ::ToFloatFunction<::TerrainShaper::Point>& WEIRDNESS_EXTRACTOR();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(168, 152)> mOffsetSpline;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(168, 152)> mFactorSpline;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(168, 152)> mJaggednessSpline;
    float const                                      GLOBAL_OFFSET;
    float const                                      FACTOR_SCALER;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~TerrainShaper();

#if defined(LL_PLAT_A)
    MCNAPI float factor(float continentalness, float erosion, float weirdness) const;

    MCNAPI float jaggedness(float continentalness, float erosion, float weirdness) const;

    MCNAPI float offset(float continentalness, float erosion, float weirdness) const;

    MCNAPI TerrainShaper(::TerrainShaper const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TerrainShaper(
        ::ToFloatFunction<::TerrainShaper::Point>,
        ::ToFloatFunction<::TerrainShaper::Point>,
        ::ToFloatFunction<::TerrainShaper::Point>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TerrainShaper();
#endif

#if defined(LL_PLAT_A)
    TerrainShaper& operator=(TerrainShaper const&);
    TerrainShaper();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::ToFloatFunction<::TerrainShaper::Point> buildErosionJaggednessSpline(
        float jaggednessFactorAtPeakRidgeAndErosionIndex1,
        float jaggednessFactorAtHighRidgeAndErosionIndex0,
        float jaggednessFactorAtHighRidgeAndErosionIndex1
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ToFloatFunction<::TerrainShaper::Point> buildErosionOffsetSpline(
        ::std::string const& name,
        float                lowValley,
        float                hill,
        float                tallHill,
        float                mountainFactor,
        float                plain,
        float                swamp,
        bool                 includeExtremeHills,
        bool                 saddle
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ToFloatFunction<::TerrainShaper::Point> buildMountainRidgeSplineWithPoints(float modulation, bool saddle);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::TerrainShaper buildOverworld();

#if !defined(LL_PLAT_A)
    MCAPI static ::ToFloatFunction<::TerrainShaper::Point>
    buildRidgeJaggednessSpline(float jaggednessFactorAtPeakRidge, float jaggednessFactorAtHighRidge);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ToFloatFunction<::TerrainShaper::Point>
    buildRidgeJaggednessSpline(float const jaggednessFactorAtPeakRidge, float const jaggednessFactorAtHighRidge);
#endif

#if !defined(LL_PLAT_A)
    MCAPI static ::ToFloatFunction<::TerrainShaper::Point> buildWeirdnessJaggednessSpline(float jaggednessFactor);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ToFloatFunction<::TerrainShaper::Point>
    buildWeirdnessJaggednessSpline(float const jaggednessFactor);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ToFloatFunction<::TerrainShaper::Point> getErosionFactor(float baseValue, bool shatteredTerrain);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ToFloatFunction<::TerrainShaper::Point> ridgeSpline(
        ::std::string const& name,
        float                valley,
        float                low,
        float                mid,
        float                high,
        float                peaks,
        float                minValleySteepness
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::ToFloatFunction<::TerrainShaper::Point> buildErosionJaggednessSpline(
        float const jaggednessFactorAtPeakRidgeAndErosionIndex0,
        float const jaggednessFactorAtPeakRidgeAndErosionIndex1,
        float const jaggednessFactorAtHighRidgeAndErosionIndex0,
        float const jaggednessFactorAtHighRidgeAndErosionIndex1
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::TerrainShaper const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
