#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
class IServerPlayerSleepManagerConnector;
class IWeatherManagerProxy;
class LevelEventCoordinator;
class LevelEventManager;
// clang-format on

class WeatherManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::DimensionManager> const      mDimensionManager;
    ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator> const mLevelEventCoordinator;
    ::Bedrock::NotNullNonOwnerPtr<::LevelEventManager> const     mLevelEventManager;
    ::gsl::not_null<::std::unique_ptr<::IWeatherManagerProxy>>   mWeatherManagerProxy;
    ::Bedrock::PubSub::Subscription                              mOnWakeUpAllPlayersSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WeatherManager(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>      dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator> levelEventCoordinator,
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventManager>     levelEventManager,
        ::std::unique_ptr<::IWeatherManagerProxy>              weatherManagerProxy
    );

    MCNAPI void
    registerWithServerPlayerSleepManager(::IServerPlayerSleepManagerConnector& serverPlayerSleepManagerConnector);

    MCNAPI void stopWeather();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void updateWeather(float rainLevel, int rainTime, float lightningLevel, int lightningTime);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeatherManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>      dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator> levelEventCoordinator,
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventManager>     levelEventManager,
        ::std::unique_ptr<::IWeatherManagerProxy>              weatherManagerProxy
    );
    // NOLINTEND
};
