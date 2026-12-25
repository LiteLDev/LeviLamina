#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/server/IServerPlayerSleepManagerConnector.h"
#include "mc/world/level/PlayerSleepManager.h"

// auto generated forward declare list
// clang-format off
class GameplayUserManager;
class IPlayerSleepPercentageGetter;
class LevelEventManager;
class Player;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class ServerPlayerSleepManager : public ::PlayerSleepManager, public ::IServerPlayerSleepManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const               mGameplayUserManager;
    ::gsl::not_null<::std::unique_ptr<::IPlayerSleepPercentageGetter>> const mPlayerSleepPercentageGetter;
    ::Bedrock::NotNullNonOwnerPtr<::LevelEventManager> const                 mLevelEventManager;
    ::Bedrock::PubSub::Publisher<void(::Player&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                                                                           mOnPlayerWakeUpPublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnWakeUpAllPlayersPublisher;
    ::Bedrock::PubSub::Subscription                                                        mOnPlayerDeathSubscription;
    ::Bedrock::PubSub::Subscription mOnGameplayUserAddedSubscription;
    ::Bedrock::PubSub::Subscription mOnGameplayUserRemovedSubscription;
    ::Bedrock::PubSub::Subscription mOnAnyPlayerChangeDimensionPrepareRegionCompleteSubscription;
    bool                            mEnoughPlayersAreSleeping;
    bool                            mShouldSendSleepMessage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerPlayerSleepManager() /*override*/;

    virtual void updateSleepingPlayerList() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::Player&)>& getPlayerWakeUpConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void()>& getOnWakeUpAllPlayersConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onPlayerDeath();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerPlayerSleepManager(
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager>,
        ::std::unique_ptr<::IPlayerSleepPercentageGetter>,
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventManager>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerPlayerSleepManager();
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
    MCNAPI void $updateSleepingPlayerList();

    MCNAPI ::Bedrock::PubSub::Connector<void(::Player&)>& $getPlayerWakeUpConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void()>& $getOnWakeUpAllPlayersConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIServerPlayerSleepManagerConnector();
#endif
    // NOLINTEND
};
