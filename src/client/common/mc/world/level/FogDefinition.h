#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/level/fog/FogSetting.h"
#include "mc/client/world/level/fog/FogVolumetricCoefficientSetting.h"
#include "mc/client/world/level/fog/FogVolumetricDensitySetting.h"
#include "mc/client/world/level/fog/FogVolumetricHenyeyGreensteinGSetting.h"
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct FogDistanceSetting;
// clang-format on

struct FogDefinition {
public:
    // FogDefinition inner types define
    enum class CoefficientSettingType : int {
        AIR   = 0,
        WATER = 1,
        CLOUD = 2,
    };

    enum class DensitySettingType : int {
        AIR         = 0,
        WEATHER     = 1,
        WATER       = 2,
        LAVA        = 3,
        LAVA_RESIST = 4,
    };

    enum class DistanceSettingType : int {
        AIR         = 0,
        WEATHER     = 1,
        WATER       = 2,
        LAVA        = 3,
        LAVA_RESIST = 4,
        POWDER_SNOW = 5,
    };

    enum class HenyeyGreensteinGSettingType : int {
        AIR   = 0,
        WATER = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                           mIdentifier;
    ::std::optional<::FogSetting>                            mDistanceAirSetting;
    ::std::optional<::FogSetting>                            mDistanceWeatherSetting;
    ::std::optional<::FogSetting>                            mDistanceWaterSetting;
    ::std::optional<::FogSetting>                            mDistanceLavaSetting;
    ::std::optional<::FogSetting>                            mDistanceLavaResistanceSetting;
    ::std::optional<::FogSetting>                            mDistancePowderSnowSetting;
    ::std::optional<::FogVolumetricDensitySetting>           mVolumeDensityAirSetting;
    ::std::optional<::FogVolumetricDensitySetting>           mVolumeDensityWeatherSetting;
    ::std::optional<::FogVolumetricDensitySetting>           mVolumeDensityWaterSetting;
    ::std::optional<::FogVolumetricDensitySetting>           mVolumeDensityLavaSetting;
    ::std::optional<::FogVolumetricDensitySetting>           mVolumeDensityLavaResistanceSetting;
    ::std::optional<::FogVolumetricCoefficientSetting>       mVolumeCoefficientAirSetting;
    ::std::optional<::FogVolumetricCoefficientSetting>       mVolumeCoefficientWaterSetting;
    ::std::optional<::FogVolumetricCoefficientSetting>       mVolumeCoefficientCloudSetting;
    ::std::optional<::FogVolumetricHenyeyGreensteinGSetting> mVolumeHenyeyGreensteinGAirSetting;
    ::std::optional<::FogVolumetricHenyeyGreensteinGSetting> mVolumeHenyeyGreensteinGWaterSetting;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FogDefinition(
        ::HashedString                                           identifier,
        ::std::optional<::FogSetting>                            distanceAir,
        ::std::optional<::FogSetting>                            distanceWeather,
        ::std::optional<::FogSetting>                            distanceWater,
        ::std::optional<::FogSetting>                            distanceLava,
        ::std::optional<::FogSetting>                            distanceLavaResistance,
        ::std::optional<::FogSetting>                            distancePowderSnow,
        ::std::optional<::FogVolumetricDensitySetting>           densityAir,
        ::std::optional<::FogVolumetricDensitySetting>           densityWeather,
        ::std::optional<::FogVolumetricDensitySetting>           densityWater,
        ::std::optional<::FogVolumetricDensitySetting>           densityLava,
        ::std::optional<::FogVolumetricDensitySetting>           densityLavaResistance,
        ::std::optional<::FogVolumetricCoefficientSetting>       coefficientAir,
        ::std::optional<::FogVolumetricCoefficientSetting>       coefficientWater,
        ::std::optional<::FogVolumetricCoefficientSetting>       coefficientCloud,
        ::std::optional<::FogVolumetricHenyeyGreensteinGSetting> henyeyGreensteinGAir,
        ::std::optional<::FogVolumetricHenyeyGreensteinGSetting> henyeyGreensteinGWater
    );

    MCNAPI ~FogDefinition();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getNamespace() const;

    MCNAPI ::FogDefinition& operator=(::FogDefinition&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FogDefinition() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    FogDefinition& operator=(FogDefinition const&);
    FogDefinition(FogDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::FogDefinition>>
    _buildFogDefinitionSchema_common(::SemVersion version);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::FogDefinition>>
    buildFogDefinitionSchema_v1_16_100();

    MCNAPI static ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::FogDefinition>>
    buildFogDefinitionSchema_v1_21_0();

    MCNAPI static ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::FogDefinition>>
    buildFogDefinitionSchema_v1_21_90();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::FogDistanceSetting const& DEFAULT_DISTANCE_AIR_SETTING();

#if defined(LL_PLAT_C)
    MCNAPI static ::FogDistanceSetting const& DEFAULT_DISTANCE_LAVA_RESISTANCE_SETTING();

    MCNAPI static ::FogDistanceSetting const& DEFAULT_DISTANCE_LAVA_SETTING();
#endif

    MCNAPI static ::FogDistanceSetting const& DEFAULT_DISTANCE_NETHER_AIR_SETTING();

#if defined(LL_PLAT_C)
    MCNAPI static ::FogDistanceSetting const& DEFAULT_DISTANCE_POWDER_SNOW_SETTING();
#endif

    MCNAPI static ::FogDistanceSetting const& DEFAULT_DISTANCE_WATER_SETTING();

#if defined(LL_PLAT_C)
    MCNAPI static ::FogDistanceSetting const& DEFAULT_DISTANCE_WEATHER_SETTING();

    MCNAPI static ::FogSetting const& DEFAULT_FOG_AIR_SETTING();
#endif

    MCNAPI static ::FogDefinition const& DEFAULT_FOG_DEFINITION();

#if defined(LL_PLAT_C)
    MCNAPI static ::FogSetting const& DEFAULT_FOG_LAVA_RESISTANCE_SETTING();

    MCNAPI static ::FogSetting const& DEFAULT_FOG_LAVA_SETTING();

    MCNAPI static ::FogSetting const& DEFAULT_FOG_NETHER_AIR_SETTING();

    MCNAPI static ::FogSetting const& DEFAULT_FOG_POWDER_SNOW_SETTING();

    MCNAPI static ::FogSetting const& DEFAULT_FOG_WATER_SETTING();

    MCNAPI static ::FogSetting const& DEFAULT_FOG_WEATHER_SETTING();

    MCNAPI static ::FogVolumetricCoefficientSetting const& DEFAULT_VOLUME_COEFFICIENT_AIR_SETTING();

    MCNAPI static ::FogVolumetricCoefficientSetting const& DEFAULT_VOLUME_COEFFICIENT_CLOUD_SETTING();

    MCNAPI static ::FogVolumetricCoefficientSetting const& DEFAULT_VOLUME_COEFFICIENT_WATER_SETTING();

    MCNAPI static ::FogVolumetricHenyeyGreensteinGSetting const& DEFAULT_VOLUME_HENYEY_GREENSTEIN_G_AIR_SETTING();

    MCNAPI static ::FogVolumetricHenyeyGreensteinGSetting const& DEFAULT_VOLUME_HENYEY_GREENSTEIN_G_WATER_SETTING();
#endif

    MCNAPI static ::FogDefinition const& DEFERRED_DEFAULT_FOG_DEFINITION();

#if defined(LL_PLAT_C)
    MCNAPI static ::FogVolumetricDensitySetting const& DEFERRED_DEFAULT_VOLUME_DENSITY_AIR_SETTING();

    MCNAPI static ::FogVolumetricDensitySetting const& DEFERRED_DEFAULT_VOLUME_DENSITY_WATER_SETTING();

    MCNAPI static ::FogVolumetricDensitySetting const& DEFERRED_DEFAULT_VOLUME_DENSITY_WEATHER_SETTING();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::HashedString                                           identifier,
        ::std::optional<::FogSetting>                            distanceAir,
        ::std::optional<::FogSetting>                            distanceWeather,
        ::std::optional<::FogSetting>                            distanceWater,
        ::std::optional<::FogSetting>                            distanceLava,
        ::std::optional<::FogSetting>                            distanceLavaResistance,
        ::std::optional<::FogSetting>                            distancePowderSnow,
        ::std::optional<::FogVolumetricDensitySetting>           densityAir,
        ::std::optional<::FogVolumetricDensitySetting>           densityWeather,
        ::std::optional<::FogVolumetricDensitySetting>           densityWater,
        ::std::optional<::FogVolumetricDensitySetting>           densityLava,
        ::std::optional<::FogVolumetricDensitySetting>           densityLavaResistance,
        ::std::optional<::FogVolumetricCoefficientSetting>       coefficientAir,
        ::std::optional<::FogVolumetricCoefficientSetting>       coefficientWater,
        ::std::optional<::FogVolumetricCoefficientSetting>       coefficientCloud,
        ::std::optional<::FogVolumetricHenyeyGreensteinGSetting> henyeyGreensteinGAir,
        ::std::optional<::FogVolumetricHenyeyGreensteinGSetting> henyeyGreensteinGWater
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
