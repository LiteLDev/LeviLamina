#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorFactory;
class ActorManager;
class Dimension;
class EntityContext;
class EntityRegistry;
class IAddActorEntityProxy;
class ILevelChunkEventManagerConnector;
class ILevelStorageManagerConnector;
class LevelChunk;
class LevelStorage;
class WeakEntityRef;
struct ActorUniqueID;
// clang-format on

class AutonomousActorManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OwnerPtr<::EntityContext>>          mOwnedInactiveAutonomousActors;
    ::std::vector<::WeakEntityRef>                      mActiveAutonomousActors;
    ::Bedrock::NotNullNonOwnerPtr<::ActorManager> const mActorManager;
    ::Bedrock::PubSub::Subscription                     mOnRemoveActorEntityReferences;
    ::Bedrock::PubSub::Subscription                     mOnAutonomousActorRemovedSubscription;
    ::Bedrock::PubSub::Subscription                     mOnChunkLoaded;
    ::Bedrock::PubSub::Subscription                     mOnChunkDiscarded;
    ::Bedrock::PubSub::Subscription                     mOnSaveGameDataSubscription;
    ::WeakRef<::EntityRegistry>                         mEntityRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AutonomousActorManager(
        ::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry,
        ::Bedrock::NotNullNonOwnerPtr<::ActorManager>              actorManager
    );

    MCNAPI ~AutonomousActorManager();

    MCNAPI void _onChunkDiscarded(::LevelChunk& levelChunk);

    MCNAPI void _onRemoveActorEntityReferences(::Actor& actor);

    MCNAPI void _saveAllAutonomousActors(::LevelStorage& levelStorage);

    MCNAPI ::Actor* addAutonomousActorEntity(::Dimension& dimension, ::OwnerPtr<::EntityContext> entity);

    MCNAPI ::Actor*
    addAutonomousActorEntity(::IAddActorEntityProxy& addActorEntityProxy, ::OwnerPtr<::EntityContext> entity);

    MCNAPI bool hasOwnedInactiveAutonomousActorWithUniqueID(::ActorUniqueID actorUniqueID) const;

    MCNAPI void loadAutonomousActorsFromDisk(::LevelStorage& levelStorage, ::ActorFactory& actorFactory);

#if defined(LL_PLAT_A)
    MCNAPI void onLevelTearingDown();
#endif

    MCNAPI void registerForLevelChunkEvents(::ILevelChunkEventManagerConnector& levelChunkEventManagerConnector);

    MCNAPI void registerLevelStorageManagerListener(::ILevelStorageManagerConnector& levelStorageManagerConnector);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutonomousActorManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry,
        ::Bedrock::NotNullNonOwnerPtr<::ActorManager>              actorManager
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
