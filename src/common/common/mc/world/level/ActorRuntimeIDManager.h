#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorRuntimeID.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
class GameplayUserManager;
class IActorManagerConnector;
class WeakEntityRef;
// clang-format on

class ActorRuntimeIDManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                                           mLastRuntimeID;
    ::std::unordered_map<::ActorRuntimeID, ::WeakEntityRef>    mRuntimeIdMap;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const mGameplayUserManager;
    ::Bedrock::PubSub::Subscription                            mOnActorEntityAdded;
    ::Bedrock::PubSub::Subscription                            mOnRemoveActorEntityReferences;
    ::Bedrock::PubSub::Subscription                            mOnGameplayUserResumedSubscription;
    ::Bedrock::PubSub::Subscription                            mOnGameplayUserSuspendedSubscription;
    ::Bedrock::PubSub::Subscription                            mOnGameplayUserAdded;
    ::Bedrock::PubSub::Subscription                            mOnGameplayUserRemoved;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ActorRuntimeIDManager(::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager);

    MCNAPI void _addEntity(::EntityContext const& entity);

    MCNAPI void _onActorAdded(::Actor& actor);

    MCNAPI void _onRemoveActorEntityReferences(::Actor& actor);

    MCNAPI void _removeEntity(::EntityContext const& entity);

#if defined(LL_PLAT_A)
    MCNAPI ::ActorRuntimeID getNextRuntimeID();
#endif

    MCNAPI ::Actor* getRuntimeActorEntity(::ActorRuntimeID actorId, bool getRemoved) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Actor*> getRuntimeActorList() const;
#endif

    MCNAPI void initialize(::IActorManagerConnector& actorManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI ~ActorRuntimeIDManager();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorRuntimeIDManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
