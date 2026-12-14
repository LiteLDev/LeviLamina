#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/EntityModifier.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifierComponent;
struct ActorUniqueIDComponent;
struct ClimbingLadderBlockComponent;
struct CurrentlyStandingOnBlockComponent;
struct DimensionTypeComponent;
struct MakesLavaStepSoundComponent;
struct MovementSoundComponent;
struct ShouldPlayMovementSoundComponent;
struct ShouldPlayStepSoundComponent;
struct SoundEventPlayerComponent;
struct SoundEventRequestQueueComponent;
struct StateVectorComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
#if !defined(LL_PLAT_S)
template <typename T0, typename... T1> class ViewT;
#endif
template <typename T0> class Optional;
#if !defined(LL_PLAT_S)
template <typename... T0> class EntityModifier;
#endif
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

struct MovementSoundRequestSystemImpl : public ::ITickingSystem {
public:
    // MovementSoundRequestSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // MovementSoundRequestSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 104> mRequestView;
        ::ll::UntypedStorage<8, 8>   mEntityModifier;
        ::ll::UntypedStorage<8, 24>  mSoundEventRequestView;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ShouldPlayMovementSoundComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::MovementSoundComponent,
                    ::ClimbingLadderBlockComponent,
                    ::CurrentlyStandingOnBlockComponent>,
                ::Write<>,
                ::AddRemove<::ShouldPlayStepSoundComponent>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ShouldPlayMovementSoundComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::MovementSoundComponent,
                    ::ClimbingLadderBlockComponent,
                    ::CurrentlyStandingOnBlockComponent>,
                ::Write<>,
                ::AddRemove<::ShouldPlayStepSoundComponent>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Views();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::StrictExecutionContext<
                ::Filter<::ShouldPlayMovementSoundComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::MovementSoundComponent,
                    ::ClimbingLadderBlockComponent,
                    ::CurrentlyStandingOnBlockComponent>,
                ::Write<>,
                ::AddRemove<::ShouldPlayStepSoundComponent>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::StrictExecutionContext<
                ::Filter<::ShouldPlayMovementSoundComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::MovementSoundComponent,
                    ::ClimbingLadderBlockComponent,
                    ::CurrentlyStandingOnBlockComponent>,
                ::Write<>,
                ::AddRemove<::ShouldPlayStepSoundComponent>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::MovementSoundRequestSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;

    virtual void singleTick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;

    virtual void singleTick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif

    virtual ~MovementSoundRequestSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void doMovementSoundRequestSystem(
        ::StrictEntityContext const&                                             entity,
        ::ActorDataFlagComponent const&                                          actorFlags,
        ::ActorDefinitionIdentifierComponent const&                              actorIdentifier,
        ::ActorUniqueIDComponent const&                                          actorUniqueID,
        ::DimensionTypeComponent const&                                          dimensionType,
        ::SoundEventPlayerComponent const&                                       soundEventPlayerComponent,
        ::StateVectorComponent const&                                            stateVectorComponent,
        ::MovementSoundComponent const&                                          movementSoundComponent,
        ::Optional<::ClimbingLadderBlockComponent const>                         climbingLadderBlockComponent,
        ::Optional<::CurrentlyStandingOnBlockComponent const>                    currentlyStandingOnBlockComponent,
        ::Optional<::MakesLavaStepSoundComponent const>                          makesLavaStepSoundComponent,
        ::EntityModifier<::ShouldPlayStepSoundComponent> const&                  entityModifier,
        ::ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> const& requestQueueView
    );

    MCNAPI static void prepareForStepSound(
        ::StrictEntityContext const&                            entity,
        ::MovementSoundComponent const&                         movementSoundComponent,
        ::Optional<::CurrentlyStandingOnBlockComponent const>   currentlyStandingOnBlockComponent,
        ::EntityModifier<::ShouldPlayStepSoundComponent> const& entityModifier
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );

    MCNAPI void $singleTick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );

    MCNAPI void $singleTick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::MovementSoundComponent,
                ::ClimbingLadderBlockComponent,
                ::CurrentlyStandingOnBlockComponent>,
            ::Write<>,
            ::AddRemove<::ShouldPlayStepSoundComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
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
