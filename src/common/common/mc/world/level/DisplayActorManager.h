#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
class ActorGarbageCollector;
class EntityContext;
#if !defined(LL_PLAT_S)
class IAddDisplayActorEntityProxy;
#endif
class IDisplayActorManagerProxy;
#if !defined(LL_PLAT_S)
class IPlayerDimensionTransferConnector;
class WeakEntityRef;
#endif
// clang-format on

class DisplayActorManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OwnerPtr<::EntityContext>>                      mDisplayEntities;
    ::gsl::not_null<::std::unique_ptr<::IDisplayActorManagerProxy>> mDisplayActorManagerProxy;
    ::Bedrock::NotNullNonOwnerPtr<::ActorGarbageCollector> const    mActorGarbageCollector;
    ::Bedrock::PubSub::Subscription                                 mOnChangeDimensionSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI DisplayActorManager(
        ::std::unique_ptr<::IDisplayActorManagerProxy>         displayActorManagerProxy,
        ::Bedrock::NotNullNonOwnerPtr<::ActorGarbageCollector> actorGarbageCollector
    );

    MCNAPI ~DisplayActorManager();

    MCNAPI void _removeDisplayActorEntity(::OwnerPtr<::EntityContext> entity);

    MCNAPI ::Actor* addDisplayActorEntity(
        ::IAddDisplayActorEntityProxy& addDisplayActorEntityProxy,
        ::OwnerPtr<::EntityContext>    entity
    );

    MCNAPI void
    registerWithPlayerDimensionTransferConnector(::IPlayerDimensionTransferConnector& playerDimensionTransferConnector);

    MCNAPI void removeAllDisplayActorEntities();

    MCNAPI bool removeDisplayActorEntity(::WeakEntityRef weakEntityRef);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void shutdown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DisplayActorManager(
        ::std::unique_ptr<::IDisplayActorManagerProxy>         displayActorManagerProxy,
        ::Bedrock::NotNullNonOwnerPtr<::ActorGarbageCollector> actorGarbageCollector
    );

    ~DisplayActorManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DisplayActorManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::IDisplayActorManagerProxy>         displayActorManagerProxy,
        ::Bedrock::NotNullNonOwnerPtr<::ActorGarbageCollector> actorGarbageCollector
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
