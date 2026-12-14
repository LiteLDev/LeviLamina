#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/IWeatherManagerProxy.h"

// auto generated forward declare list
// clang-format off
class LevelData;
// clang-format on

class WeatherManagerProxy : public ::IWeatherManagerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::LevelData> const mLevelData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual float getRainLevel() const /*override*/;

    virtual float getLightningLevel() const /*override*/;

    virtual int getRainTime() const /*override*/;

    virtual int getLightningTime() const /*override*/;

    virtual void setRainLevel(float rainLevel) /*override*/;

    virtual void setLightningLevel(float lightningLevel) /*override*/;

    virtual void setRainTime(int rainTime) /*override*/;

    virtual void setLightningTime(int lightningTime) /*override*/;

    virtual ~WeatherManagerProxy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit WeatherManagerProxy(::Bedrock::NotNullNonOwnerPtr<::LevelData> levelData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit WeatherManagerProxy(::Bedrock::NotNullNonOwnerPtr<::LevelData> levelData);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeatherManagerProxy();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::LevelData> levelData);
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
    MCNAPI float $getRainLevel() const;

    MCNAPI float $getLightningLevel() const;

    MCNAPI int $getRainTime() const;

    MCNAPI int $getLightningTime() const;

    MCNAPI void $setRainLevel(float rainLevel);

    MCNAPI void $setLightningLevel(float lightningLevel);

    MCNAPI void $setRainTime(int rainTime);

    MCNAPI void $setLightningTime(int lightningTime);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
