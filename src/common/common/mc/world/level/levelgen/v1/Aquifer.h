#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class AquiferNoises;
class Block;
class ChunkPos;
class SurfaceLevelCache;
struct OverworldNoises3d;
// clang-format on

class Aquifer {
public:
    // Aquifer inner types declare
    // clang-format off
    struct FluidSample;
    struct LocalRegistry;
    // clang-format on

    // Aquifer inner types define
    using AquifierGridPos = ::BlockPos;

    struct FluidSample {
    public:
        // FluidSample inner types define
        enum class FluidType : schar {
            Water = 0,
            Lava  = 1,
            None  = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos                        pos;
        int                               blockLevel;
        ::Aquifer::FluidSample::FluidType fluidType;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FluidSample() = default;

#if !defined(LL_PLAT_A)
        FluidSample(::BlockPos, int, ::Aquifer::FluidSample::FluidType);
#endif

#if defined(LL_PLAT_A)
        FluidSample(::BlockPos const, int, ::Aquifer::FluidSample::FluidType);
#endif
        // NOLINTEND
    };

    struct LocalRegistry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const& mWater;
        ::Block const& mLava;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LocalRegistry& operator=(LocalRegistry const&);
        LocalRegistry();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::AquiferNoises const&                mAquiferNoises;
    ::OverworldNoises3d const&            mTerrainNoises;
    ::SurfaceLevelCache const&            mSurfaceLevelCache;
    int                                   mSeaLevel;
    int                                   mLastFluidLevel;
    float                                 mLastBarrierDensity;
    ::Aquifer::FluidSample::FluidType     mLastFluidType;
    bool                                  mShouldScheduleFluidUpdate;
    ::BlockPos                            mMinGrid;
    ::BlockPos                            mGridSize;
    ::std::vector<::Aquifer::FluidSample> mFluidLevelCache;
    ::Aquifer::LocalRegistry              mLocalRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Aquifer::FluidSample _computeAquifer(::BlockPos const& cellCenter) const;

    MCNAPI void computeAt(::BlockPos const& worldPos);

#if defined(LL_PLAT_A)
    MCNAPI float getLastBarrier() const;

    MCNAPI ::Block const* getLastFluidBlockType() const;

    MCNAPI int getLastFluidLevel() const;

    MCNAPI bool shouldScheduleFluidUpdate() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Aquifer(
        ::ChunkPos const&,
        ::AquiferNoises const&,
        ::OverworldNoises3d const&,
        ::SurfaceLevelCache const&,
        int,
        int,
        int
    );
#endif

#if defined(LL_PLAT_A)
    Aquifer(
        ::ChunkPos const&,
        ::AquiferNoises const&,
        ::OverworldNoises3d const&,
        ::SurfaceLevelCache const&,
        int const,
        int const,
        int const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Aquifer& operator=(Aquifer const&);
    Aquifer();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::array<::std::pair<int, int>, 13> const& chunkOffset();
    // NOLINTEND
};
