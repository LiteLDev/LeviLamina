#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/storage/ILevelStorageManagerConnector.h"
#include "mc/world/level/storage/SavedDataStorage.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class GameDataSaveTimer;
class IDimensionManagerConnector;
class IMinecraftEventing;
class IPlayerDeathManagerConnector;
class LevelStorage;
class Player;
class UserStorageChecker;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class LevelStorageManager : public ::ILevelStorageManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::LevelStorage>> const mLevelStorage;
    ::SavedDataStorage                                                   mSavedDataStorage;
    ::gsl::not_null<::std::unique_ptr<::GameDataSaveTimer>>              mGameDataSaveTimer;
    ::gsl::not_null<::std::unique_ptr<::UserStorageChecker>>             mUserStorageChecker;
    ::Bedrock::PubSub::Publisher<void(::LevelStorage&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mSavePublisher;
    ::Bedrock::PubSub::Publisher<void(::LevelStorage&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mSaveGameDataPublisher;
    ::Bedrock::PubSub::Publisher<void(::LevelStorage&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mSaveLevelDataPublisher;
    ::Bedrock::PubSub::Publisher<void(bool&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mCanStartSaveTimerCheckPublisher;
    ::Bedrock::PubSub::Publisher<void(::LevelStorage&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                                                                           mOnStartLeaveGamePublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnAppSuspendPublisher;
    ::Bedrock::PubSub::Subscription                                                        mOnPlayerDeathSubscription;
    ::Bedrock::PubSub::Subscription mOnDimensionCreatedSubscription;
    bool                            mIsLevelTearingDown;
    ::IMinecraftEventing&           mEventing;
    uint                            mPollSaveGameStatisticsCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelStorageManager() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnSaveConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnSaveGameDataConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnSaveLevelDataConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(bool&)>& getOnCanStartGameSaveTimerCheckConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnStartLeaveGameConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void()>& getOnAppSuspendConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelStorageManager(
        ::Bedrock::UniqueOwnerPointer<::LevelStorage> levelStorage,
        ::std::unique_ptr<::GameDataSaveTimer>        gameDataSaveTimer,
        ::std::unique_ptr<::UserStorageChecker>       userStorageChecker,
        ::IMinecraftEventing&                         eventing
    );

    MCNAPI void _onNewDimensionCreated(::Dimension& dimension);

    MCNAPI void _savePlayer(::Player& player);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::LevelStorage> getLevelStorage();

    MCNAPI ::SavedDataStorage& getSavedDataStorage();
#endif

    MCNAPI void initializeWithDimensionManager(::IDimensionManagerConnector& dimensionManagerConnector);

    MCNAPI void initializeWithPlayerDeathManager(::IPlayerDeathManagerConnector& playerDeathManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void onAppSuspend();

    MCNAPI void onLevelTearingDown();
#endif

    MCNAPI void onStartLeaveGame();

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<void*> requestTimedStorageDeferment();
#endif

    MCNAPI void save(::std::chrono::steady_clock::time_point currentTime);

    MCNAPI void saveGameData(::std::chrono::steady_clock::time_point currentTime);

    MCNAPI void saveLevelData();

    MCNAPI void trySaveGameData(::std::chrono::steady_clock::time_point currentTime);

#if defined(LL_PLAT_A)
    MCNAPI void tryStartGameDataSaveTimerIfNotSet(::std::chrono::steady_clock::time_point currentTime);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelStorageManager& operator=(LevelStorageManager const&);
    LevelStorageManager();
    LevelStorageManager(LevelStorageManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::UniqueOwnerPointer<::LevelStorage> levelStorage,
        ::std::unique_ptr<::GameDataSaveTimer>        gameDataSaveTimer,
        ::std::unique_ptr<::UserStorageChecker>       userStorageChecker,
        ::IMinecraftEventing&                         eventing
    );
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
    MCNAPI ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& $getOnSaveConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& $getOnSaveGameDataConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& $getOnSaveLevelDataConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(bool&)>& $getOnCanStartGameSaveTimerCheckConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& $getOnStartLeaveGameConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void()>& $getOnAppSuspendConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
