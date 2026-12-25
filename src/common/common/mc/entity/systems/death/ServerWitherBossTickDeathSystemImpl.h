#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/details/EntityViewer.h"
#endif
#include "mc/deps/ecs/strict/EntityModifier.h"
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/strict/EntityModifierBase.h"
#include "mc/deps/ecs/strict/Global.h"
#endif
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class ExperienceRewardComponent;
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifierComponent;
struct ActorTickedComponent;
struct ActorUniqueIDComponent;
struct DeathTickingComponent;
struct DimensionTypeComponent;
struct IsDeadFlagComponent;
struct OverlayAlphaComponent;
struct ShieldFlickerComponent;
struct SoundEventPlayerComponent;
struct SoundEventRequestQueueComponent;
struct SpawnExperienceOrbRequestQueueComponent;
struct StateVectorComponent;
struct SwellComponent;
struct SynchedActorDataComponent;
struct TickDeathNeededComponent;
struct WitherBossFlagComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename T0> class Optional;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Include;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

struct ServerWitherBossTickDeathSystemImpl : public ::ITickingSystem {
public:
    // ServerWitherBossTickDeathSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // ServerWitherBossTickDeathSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ViewT<
            ::StrictEntityContext,
            ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
            ::ActorDataFlagComponent const,
            ::ActorDefinitionIdentifierComponent const,
            ::ActorUniqueIDComponent const,
            ::DeathTickingComponent const,
            ::DimensionTypeComponent const,
            ::SoundEventPlayerComponent const,
            ::StateVectorComponent const,
            ::ActorOwnerComponent,
            ::OverlayAlphaComponent,
            ::ShieldFlickerComponent,
            ::SwellComponent,
            ::SynchedActorDataComponent,
            ::Optional<::ExperienceRewardComponent const>>
                                                                          mDeathView;
        ::OptionalGlobal<::SpawnExperienceOrbRequestQueueComponent>       mExperienceOrbRequest;
        ::ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> mSoundEventRequestView;
        ::EntityModifier<::IsDeadFlagComponent>                           mEntityModifier;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DeathTickingComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::ExperienceRewardComponent>,
                ::Write<
                    ::ActorOwnerComponent,
                    ::OverlayAlphaComponent,
                    ::ShieldFlickerComponent,
                    ::SwellComponent,
                    ::SynchedActorDataComponent>,
                ::AddRemove<>,
                ::GlobalRead<>,
                ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
                ::EntityFactoryT<>>&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Views();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ServerWitherBossTickDeathSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DeathTickingComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::ExperienceRewardComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::OverlayAlphaComponent,
                ::ShieldFlickerComponent,
                ::SwellComponent,
                ::SynchedActorDataComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
            ::EntityFactoryT<>>& context
    ) /*override*/;

    virtual ~ServerWitherBossTickDeathSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tick(
        ::StrictEntityContext const&                                             entity,
        ::ActorDataFlagComponent const&                                          actorFlags,
        ::ActorDefinitionIdentifierComponent const&                              actorIdentifier,
        ::ActorUniqueIDComponent const&                                          actorUniqueID,
        ::DeathTickingComponent const&                                           deathTicking,
        ::DimensionTypeComponent const&                                          dimensionType,
        ::SoundEventPlayerComponent const&                                       soundEventPlayerComponent,
        ::StateVectorComponent const&                                            stateVector,
        ::ActorOwnerComponent&                                                   actorOwner,
        ::OverlayAlphaComponent&                                                 overlayAlpha,
        ::ShieldFlickerComponent&                                                shieldFlicker,
        ::SwellComponent&                                                        swell,
        ::SynchedActorDataComponent&                                             synchedActorData,
        ::Optional<::ExperienceRewardComponent const>                            experienceReward,
        ::SpawnExperienceOrbRequestQueueComponent&                               experienceOrbRequestQueueComponent,
        ::ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> const& soundRequestQueueView,
        ::EntityModifier<::IsDeadFlagComponent> const&                           modifier
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DeathTickingComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::ExperienceRewardComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::OverlayAlphaComponent,
                ::ShieldFlickerComponent,
                ::SwellComponent,
                ::SynchedActorDataComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
            ::EntityFactoryT<>>& context
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
