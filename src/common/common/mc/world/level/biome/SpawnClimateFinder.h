#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class DimensionHeightRange;
struct ClimateParameters;
struct OverworldNoises3d;
// clang-format on

class SpawnClimateFinder {
public:
    // SpawnClimateFinder inner types declare
    // clang-format off
    struct ResultDetails;
    // clang-format on

    // SpawnClimateFinder inner types define
    struct ResultDetails {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos position;
        int        iterations;
        int64      fitness;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OverworldNoises3d const&               mNoiseSampler;
    ::DimensionHeightRange const&            mDimensionHeightRange;
    ::std::vector<::ClimateParameters> const mTargetClimates;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SpawnClimateFinder(
        ::std::vector<::ClimateParameters> targetClimates,
        ::OverworldNoises3d const&         noiseSampler,
        ::DimensionHeightRange const&      dimensionHeightRange
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~SpawnClimateFinder();
#endif

    MCNAPI int64 _calculateClimateMinFitness(::BlockPos pos) const;

    MCNAPI ::SpawnClimateFinder::ResultDetails _findSpawnPositionDetailedResult() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos findSpawnPosition() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpawnClimateFinder& operator=(SpawnClimateFinder const&);
    SpawnClimateFinder();
    SpawnClimateFinder(SpawnClimateFinder const&);
#endif

#if defined(LL_PLAT_A)
    SpawnClimateFinder& operator=(SpawnClimateFinder const&);
    SpawnClimateFinder();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::vector<::ClimateParameters> targetClimates,
        ::OverworldNoises3d const&         noiseSampler,
        ::DimensionHeightRange const&      dimensionHeightRange
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
