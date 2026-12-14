#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/EntityModifier.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct CurrentlyStandingOnBlockComponent;
struct DimensionTypeComponent;
struct LocalConstBlockSourceFactoryComponent;
struct ShouldPlayMovementSoundComponent;
struct StateVectorComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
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

struct CurrentlyStandingOnBlockSystemImpl : public ::ITickingSystem {
public:
    // CurrentlyStandingOnBlockSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // CurrentlyStandingOnBlockSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 72> mView;
        ::ll::UntypedStorage<8, 8>  mModifier;
        ::ll::UntypedStorage<8, 24> mDimensionType;
        ::ll::UntypedStorage<8, 8>  mBlockSource;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ShouldPlayMovementSoundComponent>,
                ::Read<::ActorOwnerComponent, ::DimensionTypeComponent, ::StateVectorComponent, ::AABBShapeComponent>,
                ::Write<>,
                ::AddRemove<::CurrentlyStandingOnBlockComponent>,
                ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>&
        );
#endif

#if defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::ShouldPlayMovementSoundComponent>,
                ::Read<::ActorOwnerComponent, ::DimensionTypeComponent, ::StateVectorComponent, ::AABBShapeComponent>,
                ::Write<>,
                ::AddRemove<::CurrentlyStandingOnBlockComponent>,
                ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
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
    ::std::optional<::CurrentlyStandingOnBlockSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<::ActorOwnerComponent, ::DimensionTypeComponent, ::StateVectorComponent, ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<::CurrentlyStandingOnBlockComponent>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<::ActorOwnerComponent, ::DimensionTypeComponent, ::StateVectorComponent, ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<::CurrentlyStandingOnBlockComponent>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

    virtual ~CurrentlyStandingOnBlockSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void doCurrentlyStandingOnBlockSystem(
        ::StrictEntityContext const&                                 entity,
        ::ActorOwnerComponent const&                                 actorOwnerComponent,
        ::StateVectorComponent const&                                stateVectorComponent,
        ::AABBShapeComponent const&                                  aabbShapeComponent,
        ::EntityModifier<::CurrentlyStandingOnBlockComponent> const& entityModifier,
        ::IConstBlockSource const&                                   region
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<::ActorOwnerComponent, ::DimensionTypeComponent, ::StateVectorComponent, ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<::CurrentlyStandingOnBlockComponent>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::ShouldPlayMovementSoundComponent>,
            ::Read<::ActorOwnerComponent, ::DimensionTypeComponent, ::StateVectorComponent, ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<::CurrentlyStandingOnBlockComponent>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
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
