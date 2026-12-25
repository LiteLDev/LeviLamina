#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/WeightedRandomList.h"
#include "mc/world/level/biome/BiomeIdType.h"
#include "mc/world/level/biome/OceanRuinConfiguration.h"
#include "mc/world/level/biome/components/BiomeComponentStorage.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/biome/components/vanilla/VanillaBiomeTypes.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class LevelChunk;
class MobSpawnerData;
namespace EAS { class IEnvironmentAttribute; }
namespace br::worldgen { struct SpawnerData; }
namespace mce { class Color; }
#if defined(LL_PLAT_A)
struct BiomeHeight;
#endif
// clang-format on

class Biome {
public:
    // Biome inner types define
    enum class BiomeTempCategory : int {
        OCEAN  = 0,
        COLD   = 1,
        MEDIUM = 2,
        WARM   = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                              mTemperature;
    float                                                              mDownfall;
    float                                                              mRedSporeDensity;
    float                                                              mBlueSporeDensity;
    float                                                              mAshDensity;
    float                                                              mWhiteAshDensity;
    float                                                              mSnowAccumulation;
    float                                                              mFoliageSnow;
    float                                                              mMinSnowLevel;
    float                                                              mMaxSnowLevel;
    float                                                              mDepth;
    float                                                              mScale;
    int                                                                mMapWaterColor;
    float const                                                        mMapWaterTransparency;
    bool                                                               mRain;
    ::OceanRuinConfiguration                                           mOceanRuinConfig;
    ::std::vector<::std::shared_ptr<::MobSpawnerData>>                 mMobs;
    ::std::array<::WeightedRandomList<::br::worldgen::SpawnerData>, 8> mMobsMap;
    ::BiomeIdType const                                                mId;
    ::BiomeComponentStorage                                            mBiomeComponentStorage;
    ::HashedString const                                               mHash;
    ::std::map<::std::string, ::std::unique_ptr<::EAS::IEnvironmentAttribute>, ::std::less<void>>
        mEnvironmentAttributes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Biome();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Biome(::BiomeIdType id, ::std::string_view name);

#if defined(LL_PLAT_A)
    MCNAPI bool canHaveSnowfall(::BlockSource const& region, ::BlockPos const& pos) const;

    MCNAPI ::VanillaBiomeTypes getBiomeType() const;

    MCNAPI float getDefaultBiomeTemperature() const;

    MCNAPI float getDownfall() const;
#endif

#if defined(LL_PLAT_S)
    MCNAPI int getMapFoliageColor() const;

    MCNAPI int getMapGrassColor(::BlockPos const& pos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::array<::WeightedRandomList<::br::worldgen::SpawnerData>, 8>& getMobMapMutable();

    MCNAPI ::std::vector<::std::shared_ptr<::MobSpawnerData>> const& getMobs() const;

    MCNAPI ::std::vector<::std::shared_ptr<::MobSpawnerData>>& getMobsMutable();

    MCNAPI int getSnowAccumulationLayers() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getTemperature(::BlockSource const& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Biome::BiomeTempCategory getTemperatureCategory() const;

    MCNAPI float getTemperatureWorldGen(::BlockPos const& pos, short seaLevel) const;

    MCNAPI bool isHumid() const;

    MCNAPI bool isSnowCovered() const;

    MCNAPI ::Biome& setDepthAndScale(::BiomeHeight const& heightData);

    MCNAPI ::Biome& setMapWaterColor(int color);

    MCNAPI ::Biome& setNoRain();

    MCNAPI ::Biome& setOceanRuinConfig(::OceanRuinConfiguration const& config);

    MCNAPI ::Biome& setSnowAccumulation(float minSnowLevel, float maxSnowLevel);

    MCNAPI ::Biome& setTemperatureAndDownfall(float temperature, float downfall);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Biome();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildCachedTemperatureNoise(::LevelChunk& chunk);

    MCNAPI static ::mce::Color getColorBySamplingSurroundings(
        ::BlockSource&                                                     region,
        ::BlockPos const&                                                  pos,
        ::std::vector<::BlockPos> const&                                   pattern,
        ::gsl::not_null<int (*)(::Biome const&, ::BlockPos const&)> const& sampler
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::mce::Color const& BIRCH_FOLIAGE_TINT();

    MCNAPI static ::mce::Color const& DEFAULT_FOLIAGE_TINT();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& DEFAULT_GRASS_TINT();

    MCNAPI static ::mce::Color const& DEFAULT_WATER_COLOR();

    MCNAPI static ::mce::Color const& DEFAULT_WATER_TINT();

    MCNAPI static ::mce::Color const& DRY_FOLIAGE_TINT();

    MCNAPI static ::mce::Color const& EVERGREEN_FOLIAGE_TINT();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BiomeIdType id, ::std::string_view name);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
