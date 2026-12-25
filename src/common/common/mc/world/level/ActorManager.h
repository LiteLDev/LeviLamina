#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/level/ActorValidationError.h"
#include "mc/world/level/IActorManagerConnector.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorGarbageCollector;
#if defined(LL_PLAT_A)
class ActorRuntimeID;
#endif
class Dimension;
class EntityContext;
class IActorManagerProxy;
class IAddActorEntityProxy;
class ILevelChunkEventManagerConnector;
class LevelChunk;
class WeakEntityRef;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
// clang-format on

class ActorManager : public ::IActorManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OwnerPtr<::EntityContext>>               mEntities;
    ::gsl::not_null<::std::unique_ptr<::IActorManagerProxy>> mActorManagerProxy;
    ::Bedrock::NotNullNonOwnerPtr<::ActorGarbageCollector>   mActorGarbageCollector;
    ::Bedrock::PubSub::Publisher<void(::Actor&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnActorEntityAdded;
    ::Bedrock::PubSub::
        Publisher<void(::Actor&, ::ActorInitializationMethod), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
            mPostReloadActor;
    ::Bedrock::PubSub::Publisher<void(::Actor&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                    mOnRemoveActorEntityReferences;
    bool                            mIsLevelTearingDown;
    ::Bedrock::PubSub::Subscription mOnChunkDiscarded;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorManager();

    virtual ::Bedrock::PubSub::Connector<void(::Actor&)>& getRegisterEntityAddedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::Actor&, ::ActorInitializationMethod)>&
    getRegisterPostReloadActorConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::Actor&)>&
    getRegisterOnRemoveActorEntityReferenceConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorManager(
        ::std::unique_ptr<::IActorManagerProxy>                actorManagerProxy,
        ::Bedrock::NotNullNonOwnerPtr<::ActorGarbageCollector> actorGarbageCollector
    );

    MCNAPI void _onChunkDiscarded(::LevelChunk& levelChunk);

    MCNAPI ::Bedrock::Result<::Actor*, ::ActorValidationError>
    addActorEntity(::Dimension& dimension, ::OwnerPtr<::EntityContext> entity);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<::Actor*, ::ActorValidationError> addActorEntity(
        ::Dimension&                dimension,
        ::ActorUniqueID             actorUniqueID,
        ::ActorRuntimeID            actorRuntimeID,
        ::OwnerPtr<::EntityContext> entity
    );
#endif

    MCNAPI ::Bedrock::Result<::Actor*, ::ActorValidationError>
    addActorEntity(::IAddActorEntityProxy& addActorEntityProxy, ::OwnerPtr<::EntityContext> entity);

    MCNAPI ::Bedrock::Result<::Actor*, ::ActorValidationError>
    addGlobalActorEntity(::Dimension& dimension, ::OwnerPtr<::EntityContext> entity);

    MCNAPI ::Bedrock::Result<::Actor*, ::ActorValidationError>
    addGlobalActorEntity(::IAddActorEntityProxy& addActorEntityProxy, ::OwnerPtr<::EntityContext> entity);

    MCNAPI void cleanupActorEntityReferencesGarbageCollect(::OwnerPtr<::EntityContext> entity);

#if defined(LL_PLAT_A)
    MCNAPI void cleanupRemovedActorEntityReferencesGarbageCollect(::OwnerPtr<::EntityContext> entity);
#endif

    MCNAPI ::OwnerPtr<::EntityContext> deleteActorEntityFromWorldAndTakeEntity(::WeakEntityRef entityRef);

    MCNAPI void forceRemoveActor(::Actor& actor);

    MCNAPI void forceRemoveActorFromWorld(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::OwnerPtr<::EntityContext>> const& getEntities() const;
#endif

    MCNAPI void registerForLevelChunkEvents(::ILevelChunkEventManagerConnector& levelChunkEventManagerConnector);

    MCNAPI ::OwnerPtr<::EntityContext> removeActorEntityAndTakeEntity(::WeakEntityRef entityRef);

#if defined(LL_PLAT_A)
    MCNAPI void removeActorEntityReferencesForDeletion(::Actor& actor);
#endif

    MCNAPI ::OwnerPtr<::EntityContext> removeEntity(::WeakEntityRef entityRef);

#if defined(LL_PLAT_A)
    MCNAPI void setLevelIsTearingDown();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void shutdown();
#endif

    MCNAPI ::OwnerPtr<::EntityContext> takeEntity(::WeakEntityRef entityRef, ::LevelChunk& levelChunk);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::IActorManagerProxy>                actorManagerProxy,
        ::Bedrock::NotNullNonOwnerPtr<::ActorGarbageCollector> actorGarbageCollector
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
    MCNAPI ::Bedrock::PubSub::Connector<void(::Actor&)>& $getRegisterEntityAddedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::Actor&, ::ActorInitializationMethod)>&
    $getRegisterPostReloadActorConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::Actor&)>& $getRegisterOnRemoveActorEntityReferenceConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
