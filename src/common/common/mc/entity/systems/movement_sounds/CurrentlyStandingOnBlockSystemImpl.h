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
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct CurrentlyStandingOnBlockComponent;
struct DimensionTypeComponent;
struct LocalConstBlockSourceFactoryComponent;
struct ShouldPlayMovementSoundComponent;
struct StateVectorComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Include;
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
        ::ViewT<
            ::StrictEntityContext,
            ::Include<::ShouldPlayMovementSoundComponent>,
            ::ActorOwnerComponent const,
            ::StateVectorComponent const,
            ::AABBShapeComponent const>
                                                                        mView;
        ::EntityModifier<::CurrentlyStandingOnBlockComponent>           mModifier;
        ::ViewT<::StrictEntityContext, ::DimensionTypeComponent const>  mDimensionType;
        ::OptionalGlobal<::LocalConstBlockSourceFactoryComponent const> mBlockSource;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
