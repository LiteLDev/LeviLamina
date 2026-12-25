#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if defined(LL_PLAT_A)
#include "mc/entity/components/ReplayCorrectionResult.h"
#include "mc/events/MinecraftEventing.h"
#endif
#include "mc/gameplayhandlers/CoordinatorResult.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorType.h"
#endif
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class ActorEventListener;
class ActorGameplayHandler;
class IActorManagerConnector;
class IGameplayUserManagerConnector;
#if defined(LL_PLAT_A)
class Player;
#endif
template <typename T0> class EventRef;
template <typename T0> struct ActorGameplayEvent;
template <typename T0> struct MutableActorGameplayEvent;
// clang-format on

class ActorEventCoordinator : public ::EventCoordinator<::ActorEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ActorGameplayHandler> mActorGameplayHandler;
    ::Bedrock::PubSub::Subscription           mOnGameplayUserAddedSubscription;
    ::Bedrock::PubSub::Subscription           mPostReloadActorAddedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ActorGameplayHandler& getActorGameplayHandler();

    MCNAPI void registerActorGameplayHandler(::std::unique_ptr<::ActorGameplayHandler>&& handler);
#endif

    MCNAPI void registerWithActorManagerEvents(::IActorManagerConnector& actorManagerConnector);

    MCNAPI void registerWithGameplayUserManagerEvents(::IGameplayUserManagerConnector& gameplayUserManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void sendActorCreationAttemptFailed(::Actor& actor, ::std::string_view reason);

    MCNAPI void sendActorInteractedWithMob(
        ::Actor&                             actor,
        ::MinecraftEventing::InteractionType interactionType,
        ::ActorType                          interactedActorType
    );

    MCNAPI void sendActorMovementRewindCorrected(::Actor& actor, uint64 tick, ::ReplayCorrectionResult result);

    MCNAPI void sendActorSneakChanged(::Actor& actor, bool isSneaking);

    MCNAPI void sendActorStartRiding(::Actor& actor, ::Actor& vehicle);

    MCNAPI void
    sendActorStopRiding(::Actor& actor, bool exitFromPassenger, bool actorIsBeingDestroyed, bool switchingVehicles);

    MCNAPI void sendActorTargetAcquired(::Actor& actor, ::Actor& target);

    MCNAPI void sendActorTeleported(::Actor& actor);

    MCNAPI void sendActorTick(::Actor& actor);

    MCNAPI void sendClientPlayerAIStepBegin(::Player& player);

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::ActorGameplayEvent<::CoordinatorResult>> const& event);
#endif

    MCNAPI void sendEvent(::EventRef<::ActorGameplayEvent<void>> const& event);

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::MutableActorGameplayEvent<::CoordinatorResult>> event);

#if defined(LL_PLAT_A)
    MCNAPI void sendEvent(::EventRef<::MutableActorGameplayEvent<void>> event);

    MCNAPI void sendServerPlayerAuthInputApplied(::Player& player);

    MCNAPI void sendServerPlayerAuthInputReceived(::Player& player);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
