#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct ActorTickedComponent;
struct DeathTickingComponent;
struct EnderDragonFlagComponent;
struct ParticleEventDispatcherComponent;
struct ParticleEventRequestQueueComponent;
struct RandomComponent;
struct RandomReferenceComponent;
struct StateVectorComponent;
struct TickDeathNeededComponent;
struct WingFlapDataComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
#if !defined(LL_PLAT_S)
template <typename T0, typename... T1> class ViewT;
#endif
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

struct ClientEnderDragonTickDeathSystemImpl : public ::ITickingSystem {
public:
    // ClientEnderDragonTickDeathSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // ClientEnderDragonTickDeathSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 112> mDeathView;
        ::ll::UntypedStorage<8, 24>  mRandomView;
        ::ll::UntypedStorage<8, 24>  mParticleEventRequestQueueView;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
                ::Read<::DeathTickingComponent>,
                ::Write<
                    ::ActorOwnerComponent,
                    ::ParticleEventDispatcherComponent,
                    ::RandomReferenceComponent,
                    ::StateVectorComponent,
                    ::WingFlapDataComponent>,
                ::AddRemove<>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>&
        );
#endif

#if defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
                ::Read<::DeathTickingComponent>,
                ::Write<
                    ::ActorOwnerComponent,
                    ::ParticleEventDispatcherComponent,
                    ::RandomReferenceComponent,
                    ::StateVectorComponent,
                    ::WingFlapDataComponent>,
                ::AddRemove<>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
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
    ::std::optional<::ClientEnderDragonTickDeathSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
            ::Read<::DeathTickingComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ParticleEventDispatcherComponent,
                ::RandomReferenceComponent,
                ::StateVectorComponent,
                ::WingFlapDataComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
            ::Read<::DeathTickingComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ParticleEventDispatcherComponent,
                ::RandomReferenceComponent,
                ::StateVectorComponent,
                ::WingFlapDataComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

    virtual ~ClientEnderDragonTickDeathSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tick(
        ::StrictEntityContext const&,
        ::DeathTickingComponent const&                                              deathTicking,
        ::ActorOwnerComponent&                                                      actorOwner,
        ::ParticleEventDispatcherComponent&                                         particleEventDispatcherComponent,
        ::RandomReferenceComponent&                                                 randomReference,
        ::StateVectorComponent&                                                     stateVector,
        ::WingFlapDataComponent&                                                    wingFlapData,
        ::ViewT<::StrictEntityContext, ::RandomComponent> const&                    randomView,
        ::ViewT<::StrictEntityContext, ::ParticleEventRequestQueueComponent> const& particleEventRequestQueueView
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
            ::Read<::DeathTickingComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ParticleEventDispatcherComponent,
                ::RandomReferenceComponent,
                ::StateVectorComponent,
                ::WingFlapDataComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
            ::Read<::DeathTickingComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ParticleEventDispatcherComponent,
                ::RandomReferenceComponent,
                ::StateVectorComponent,
                ::WingFlapDataComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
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
