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
struct ActorDataFlagComponent;
struct ActorRotationComponent;
struct MobIsJumpingFlagComponent;
struct MobTravelComponent;
struct MoveInputComponent;
struct MovementAbilitiesComponent;
struct PlayerInputRequestComponent;
struct StateVectorComponent;
struct WasInWaterFlagComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

namespace SwimControlSystemImpl {

struct SwimControlSystemImpl : public ::ITickingSystem {
public:
    // SwimControlSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // SwimControlSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 104> mView;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::MobTravelComponent, ::WasInWaterFlagComponent, ::MobIsJumpingFlagComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::MovementAbilitiesComponent,
                    ::ActorRotationComponent,
                    ::MoveInputComponent,
                    ::PlayerInputRequestComponent>,
                ::Write<::StateVectorComponent>,
                ::AddRemove<>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>&
        );
#endif

#if defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::MobTravelComponent, ::WasInWaterFlagComponent, ::MobIsJumpingFlagComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::MovementAbilitiesComponent,
                    ::ActorRotationComponent,
                    ::MoveInputComponent,
                    ::PlayerInputRequestComponent>,
                ::Write<::StateVectorComponent>,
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
    ::std::optional<::SwimControlSystemImpl::SwimControlSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::MobTravelComponent, ::WasInWaterFlagComponent, ::MobIsJumpingFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::MovementAbilitiesComponent,
                ::ActorRotationComponent,
                ::MoveInputComponent,
                ::PlayerInputRequestComponent>,
            ::Write<::StateVectorComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::MobTravelComponent, ::WasInWaterFlagComponent, ::MobIsJumpingFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::MovementAbilitiesComponent,
                ::ActorRotationComponent,
                ::MoveInputComponent,
                ::PlayerInputRequestComponent>,
            ::Write<::StateVectorComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

    virtual ~SwimControlSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::MobTravelComponent, ::WasInWaterFlagComponent, ::MobIsJumpingFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::MovementAbilitiesComponent,
                ::ActorRotationComponent,
                ::MoveInputComponent,
                ::PlayerInputRequestComponent>,
            ::Write<::StateVectorComponent>,
            ::AddRemove<>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::MobTravelComponent, ::WasInWaterFlagComponent, ::MobIsJumpingFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::MovementAbilitiesComponent,
                ::ActorRotationComponent,
                ::MoveInputComponent,
                ::PlayerInputRequestComponent>,
            ::Write<::StateVectorComponent>,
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

} // namespace SwimControlSystemImpl
