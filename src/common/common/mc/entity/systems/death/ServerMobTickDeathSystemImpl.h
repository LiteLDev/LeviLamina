#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class ExperienceRewardComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifierComponent;
struct ActorTickedComponent;
struct ActorUniqueIDComponent;
struct DeathTickingComponent;
struct DimensionTypeComponent;
struct MobFlagComponent;
struct OffsetsComponent;
struct PlayerComponent;
struct SoundEventPlayerComponent;
struct SoundEventRequestQueueComponent;
struct SpawnExperienceOrbRequestQueueComponent;
struct SpawnOnDeathComponent;
struct StateVectorComponent;
struct TickDeathNeededComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
#if !defined(LL_PLAT_S)
template <typename T0, typename... T1> class ViewT;
#endif
template <typename T0> class Optional;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

struct ServerMobTickDeathSystemImpl : public ::ITickingSystem {
public:
    // ServerMobTickDeathSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // ServerMobTickDeathSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 152> mDeathView;
        ::ll::UntypedStorage<8, 8>   mExperienceOrbRequest;
        ::ll::UntypedStorage<8, 24>  mSoundEventRequestView;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
                ::Read<
                    ::AABBShapeComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::ExperienceRewardComponent,
                    ::OffsetsComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::PlayerComponent>,
                ::Write<
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent,
                    ::ActorOwnerComponent,
                    ::DeathTickingComponent>,
                ::AddRemove<>,
                ::GlobalRead<>,
                ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
                ::EntityFactoryT<>>&
        );
#endif

#if defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
                ::Read<
                    ::AABBShapeComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::ExperienceRewardComponent,
                    ::OffsetsComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::PlayerComponent>,
                ::Write<
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent,
                    ::ActorOwnerComponent,
                    ::DeathTickingComponent>,
                ::AddRemove<>,
                ::GlobalRead<>,
                ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
                ::EntityFactoryT<>>&
        );
#endif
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
    ::std::optional<::ServerMobTickDeathSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::ExperienceRewardComponent,
                ::OffsetsComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::PlayerComponent>,
            ::Write<
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::ActorOwnerComponent,
                ::DeathTickingComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::ExperienceRewardComponent,
                ::OffsetsComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::PlayerComponent>,
            ::Write<
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::ActorOwnerComponent,
                ::DeathTickingComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

    virtual ~ServerMobTickDeathSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tick(
        ::StrictEntityContext&                                                   entity,
        ::AABBShapeComponent const&                                              aabbShape,
        ::ActorDefinitionIdentifierComponent const&                              actorIdentifier,
        ::ActorUniqueIDComponent const&                                          actorUniqueID,
        ::DimensionTypeComponent const&                                          dimensionType,
        ::OffsetsComponent const&                                                offsets,
        ::SoundEventPlayerComponent const&                                       soundEventPlayer,
        ::StateVectorComponent const&                                            stateVector,
        ::ActorDataFlagComponent&                                                actorFlags,
        ::ActorDataDirtyFlagsComponent&                                          actorDirtyFlags,
        ::ActorOwnerComponent&                                                   actorOwner,
        ::DeathTickingComponent&                                                 deathTicking,
        ::Optional<::ExperienceRewardComponent>                                  experienceReward,
        ::Optional<::PlayerComponent>                                            player,
        ::Optional<::SpawnOnDeathComponent>                                      spawnOnDeath,
        ::SpawnExperienceOrbRequestQueueComponent&                               experienceOrbRequestQueue,
        ::ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> const& soundRequestQueueView
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::ExperienceRewardComponent,
                ::OffsetsComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::PlayerComponent>,
            ::Write<
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::ActorOwnerComponent,
                ::DeathTickingComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
            ::EntityFactoryT<>>& context
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::ExperienceRewardComponent,
                ::OffsetsComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::PlayerComponent>,
            ::Write<
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::ActorOwnerComponent,
                ::DeathTickingComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<::SpawnExperienceOrbRequestQueueComponent>,
            ::EntityFactoryT<>>& context
    );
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
