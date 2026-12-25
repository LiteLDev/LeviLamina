#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if defined(LL_PLAT_A)
#include "mc/gameplayhandlers/CoordinatorResult.h"
#endif
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
class GameRules;
class IActorManagerConnector;
class IGameplayUserManagerConnector;
#if defined(LL_PLAT_A)
class Level;
#endif
class LevelEventListener;
class LevelGameplayHandler;
class WorldClock;
#if defined(LL_PLAT_A)
template <typename T0> class EventRef;
template <typename T0> struct LevelGameplayEvent;
template <typename T0> struct MutableLevelGameplayEvent;
#endif
// clang-format on

class LevelEventCoordinator : public ::EventCoordinator<::LevelEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::LevelGameplayHandler> mLevelGameplayHandler;
    ::Bedrock::PubSub::Subscription           mGameRuleChangeSubscription;
    ::Bedrock::PubSub::Subscription           mOnRemoveActorEntityReferencesSubscription;
    ::Bedrock::PubSub::Subscription           mPostReloadActorAddedSubscription;
    ::Bedrock::PubSub::Subscription           mOnGameplayUserAddedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelEventCoordinator() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LevelEventCoordinator();
#endif

    MCNAPI void _onGameplayUserAdded(::EntityContext& entity);

    MCNAPI void _postReloadActorAdded(::Actor& actor, ::ActorInitializationMethod);

#if defined(LL_PLAT_A)
    MCNAPI ::LevelGameplayHandler& getLevelGameplayHandler();
#endif

    MCNAPI void registerGameRules(::GameRules& gameRules);

#if defined(LL_PLAT_A)
    MCNAPI void registerLevelGameplayHandler(::std::unique_ptr<::LevelGameplayHandler>&& handler);
#endif

    MCNAPI void registerWithActorManagerEvents(::IActorManagerConnector& actorManagerConnector, bool isClientSide);

    MCNAPI void registerWithGameplayUserManagerEvents(::IGameplayUserManagerConnector& gameplayUserManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void sendEvent(::EventRef<::LevelGameplayEvent<void>> const& event);

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::MutableLevelGameplayEvent<::CoordinatorResult>> event);

    MCNAPI void sendLevelInitialized(::Level& level);
#endif

    MCNAPI void sendLevelRemovedActor(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI void sendLevelTick(::Level& level);

    MCNAPI void sendLevelTickEnd(::Level& level);

    MCNAPI void sendLevelTickStart(::Level& level);
#endif

    MCNAPI void sendLevelWeatherChanged(
        ::std::string const& dimension,
        bool                 wasRaining,
        bool                 wasLightning,
        bool                 isRaining,
        bool                 isLightning
    );

#if defined(LL_PLAT_A)
    MCNAPI void sendWorldClockPaused(::gsl::not_null<::WorldClock*> clock);

    MCNAPI void sendWorldClockResumed(::gsl::not_null<::WorldClock*> clock);

    MCNAPI void sendWorldClockTimeMarker(::gsl::not_null<::WorldClock*> clock, ::std::string const& timeMarkerName);
#endif

    MCNAPI void sendWorldClockTimeModified(::gsl::not_null<::WorldClock*> clock);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelEventCoordinator() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
