#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/world/level/IGameplayUserManagerConnector.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class GameplayUserManagerProxy;
class GameplayUserSuspension;
#if defined(LL_PLAT_A)
class ILevelStorageManagerConnector;
#endif
class IServerMapDataManagerConnector;
class LevelStorage;
class MapItemSavedData;
class Player;
#if defined(LL_PLAT_A)
class Random;
#endif
class WeakEntityRef;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class GameplayUserManager : public ::IGameplayUserManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::WeakEntityRef>             mActiveGameplayUsers;
    ::std::vector<::WeakEntityRef>             mSuspendedGameplayUsers;
    ::std::vector<::OwnerPtr<::EntityContext>> mGameplayUserEntities;
    ::std::vector<::GameplayUserSuspension>    mSuspendResumeList;
    ::Bedrock::PubSub::Publisher<void(::EntityContext&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnGameplayUserAdded;
    ::Bedrock::PubSub::Publisher<void(::EntityContext const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnGameplayUserResumedPublisher;
    ::Bedrock::PubSub::Publisher<void(::EntityContext const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnGameplayUserSuspendedPublisher;
    ::Bedrock::PubSub::Publisher<void(::Player const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnPlayerRenamedPublisher;
    ::Bedrock::PubSub::Publisher<void(::EntityContext&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnGameplayUserRemovedPublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                                                   mOnAnyGameplayUsersRemovedPublisher;
    ::Bedrock::PubSub::Subscription                                mOnSaveGameDataSubscription;
    ::Bedrock::PubSub::Subscription                                mOnCanStartGameSaveTimerCheckSubscription;
    ::Bedrock::PubSub::Subscription                                mOnCreateMapSavedDataSubscription;
    ::gsl::not_null<::std::unique_ptr<::GameplayUserManagerProxy>> mGameplayUserManagerProxy;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayUserManager();

    virtual ::Bedrock::PubSub::Connector<void(::EntityContext&)>& getGameplayUserAddedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::EntityContext const&)>& getGameplayUserResumedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::EntityContext const&)>&
    getGameplayUserSuspendedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::Player const&)>& getPlayerRenamedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::EntityContext&)>& getGameplayUserRemovedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void()>& getAnyGameplayUsersRemovedConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameplayUserManager(::std::unique_ptr<::GameplayUserManagerProxy> gameplayUserManagerProxy);
#endif

    MCNAPI void _addTrackedMapPlayers(::MapItemSavedData& mapItemSavedData);

#if !defined(LL_PLAT_A)
    MCNAPI void _forEachActivePlayer(::std::function<bool(::Player&)> callback, bool includeRemovedPlayers) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _resumePlayer(::WeakEntityRef weakEntityUser);
#endif

    MCNAPI void _saveAllPlayers(::LevelStorage& levelStorage);

#if defined(LL_PLAT_A)
    MCNAPI void _suspendPlayer(::WeakEntityRef weakEntityUser);

    MCNAPI void addGameplayUser(::OwnerPtr<::EntityContext> userEntity);
#endif

    MCNAPI void cleanupRemovedGameplayUsers();

#if defined(LL_PLAT_A)
    MCNAPI void clearAllGameplayUserEntities();
#endif

    MCNAPI void forEachActiveGameplayUser(::std::function<bool(::EntityContext&)> callback) const;

#if defined(LL_PLAT_A)
    MCNAPI void forEachActivePlayer(::std::function<bool(::Player&)> callback) const;

    MCNAPI void forEachActivePlayerIncludeRemoved(::std::function<bool(::Player&)> callback) const;

    MCNAPI uint64 getActiveGameplayUserCount() const;

    MCNAPI ::std::vector<::WeakEntityRef> const& getActiveGameplayUsers() const;

    MCNAPI uint64 getActivePlayerCount() const;

    MCNAPI ::std::vector<::OwnerPtr<::EntityContext>> const& getGameplayUserEntities() const;

    MCNAPI uint64 getGameplayUserEntityCount() const;
#endif

    MCNAPI bool isGameplayUserSuspended(::WeakEntityRef weakEntityUser) const;

#if defined(LL_PLAT_A)
    MCNAPI void queueResumePlayer(::EntityContext const& playerEntity);

    MCNAPI void queueSuspendPlayer(::EntityContext const& playerEntity);

    MCNAPI void registerLevelStorageManagerListener(::ILevelStorageManagerConnector& levelStorageManagerConnector);
#endif

    MCNAPI void registerMapDataManagerListener(::IServerMapDataManagerConnector& serverMapDataManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void shuffleActiveUsers(::Random& random);

    MCNAPI void startLeaveGame();

    MCNAPI void tickSuspensions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit GameplayUserManager(::std::unique_ptr<::GameplayUserManagerProxy> gameplayUserManagerProxy);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayUserManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::GameplayUserManagerProxy> gameplayUserManagerProxy);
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
    MCNAPI ::Bedrock::PubSub::Connector<void(::EntityContext&)>& $getGameplayUserAddedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::EntityContext const&)>& $getGameplayUserResumedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::EntityContext const&)>& $getGameplayUserSuspendedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::Player const&)>& $getPlayerRenamedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::EntityContext&)>& $getGameplayUserRemovedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void()>& $getAnyGameplayUsersRemovedConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
