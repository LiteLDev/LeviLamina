#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/IntRange.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BlockPos;
class BlockVolume;
class HeightmapWrapper;
class LevelSeed64;
class PerlinSimplexNoise;
class Random;
class SurfaceBuilderData;
struct MountainAttributes;
struct SurfaceMaterialAdjustmentAttributes;
// clang-format on

class ISurfaceBuilder {
public:
    // ISurfaceBuilder inner types declare
    // clang-format off
    struct GlobalParameters;
    struct PerColumnParameters;
    struct SurfaceBuilderParameters;
    // clang-format on

    // ISurfaceBuilder inner types define
    enum class WaterLevelStrategy : int {
        LOCAL  = 0,
        GLOBAL = 1,
    };

    struct GlobalParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::Random&                                   mRandom;
        ::PerlinSimplexNoise const&                 mMaterialAdjNoise;
        ::ISurfaceBuilder::WaterLevelStrategy const mWaterLevelStrategy;
        short                                       mSeaLevel;
        bool const                                  mUseCCOrLater;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI GlobalParameters(
            ::Random&                             random,
            ::PerlinSimplexNoise const&           materialAdjNoise,
            ::ISurfaceBuilder::WaterLevelStrategy waterLevelStrategy,
            short                                 seaLevel,
            bool                                  useCCOrLater
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        GlobalParameters() = default;

#if !defined(LL_PLAT_A)
        GlobalParameters(
            ::Random&                             random,
            ::PerlinSimplexNoise const&           materialAdjNoise,
            ::ISurfaceBuilder::WaterLevelStrategy waterLevelStrategy,
            short                                 seaLevel,
            bool                                  useCCOrLater
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        GlobalParameters& operator=(GlobalParameters const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::Random&                             random,
            ::PerlinSimplexNoise const&           materialAdjNoise,
            ::ISurfaceBuilder::WaterLevelStrategy waterLevelStrategy,
            short                                 seaLevel,
            bool                                  useCCOrLater
        );
#endif
        // NOLINTEND
    };

    struct PerColumnParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockVolume&                mBlocks;
        ::BlockPos const&             mPos;
        float                         mDepthValue;
        ::SharedTypes::IntRange const mHeightRange;
        ::HeightmapWrapper const&     mPreWorldGenHeightmap;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI PerColumnParameters(
            ::BlockVolume&            blocks,
            ::BlockPos const&         pos,
            float                     depthValue,
            ::SharedTypes::IntRange   heightRange,
            ::HeightmapWrapper const& preWorldGenHeightmap
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PerColumnParameters() = default;

#if !defined(LL_PLAT_A)
        PerColumnParameters(
            ::BlockVolume&            blocks,
            ::BlockPos const&         pos,
            float                     depthValue,
            ::SharedTypes::IntRange   heightRange,
            ::HeightmapWrapper const& preWorldGenHeightmap
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PerColumnParameters& operator=(PerColumnParameters const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::BlockVolume&            blocks,
            ::BlockPos const&         pos,
            float                     depthValue,
            ::SharedTypes::IntRange   heightRange,
            ::HeightmapWrapper const& preWorldGenHeightmap
        );
#endif
        // NOLINTEND
    };

    struct SurfaceBuilderParameters {
    public:
        // SurfaceBuilderParameters inner types define
        using GetTemperatureCallback = ::std::function<float(::BlockPos const&, short)>;

    public:
        // member variables
        // NOLINTBEGIN
        ::SurfaceBuilderData const*                      mSurfaceBuilderData;
        ::ISurfaceBuilder const*                         mSurfaceBuilder;
        ::MountainAttributes const*                      mMountainAttributes;
        ::SurfaceMaterialAdjustmentAttributes const*     mSurfaceMaterialAdjustmentAttributes;
        ::std::function<float(::BlockPos const&, short)> mGetTemperatureCallback;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit SurfaceBuilderParameters(::Biome const& biome);
#endif

        MCNAPI SurfaceBuilderParameters(::Biome const& biome, ::SurfaceBuilderData const* surfaceBuilderData);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SurfaceBuilderParameters() = default;

#if !defined(LL_PLAT_A)
        explicit SurfaceBuilderParameters(::Biome const& biome);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Biome const& biome);
#endif

        MCNAPI void* $constructor(::Biome const& biome, ::SurfaceBuilderData const* surfaceBuilderData);
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ISurfaceBuilder() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISurfaceBuilder();
#endif

    virtual void initBuilder(::LevelSeed64 levelSeed) = 0;

    virtual void initBiomeSurface(::SurfaceBuilderData& surfaceBuilderData) const = 0;

    virtual bool isBestBuilder(::SurfaceBuilderData const& surfaceBuilderData) const = 0;

    virtual void buildSurfaceAt(
        ::ISurfaceBuilder::GlobalParameters const&         globalParams,
        ::ISurfaceBuilder::SurfaceBuilderParameters const& surfaceBuilderParams,
        ::ISurfaceBuilder::PerColumnParameters const&      columnParams
    ) const = 0;

    virtual bool getUsesDepthValue() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
