#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class Actor;
class StrictEntityContext;
class Vec3;
struct ActorDataFlagComponent;
struct ActorMovementTickNeededComponent;
struct BaseGameVersionComponent;
struct IsHorizontalPoseFlagComponent;
struct OffsetsComponent;
#if defined(LL_PLAT_A)
struct PassengerRenderingRidingOffsetComponent;
#endif
struct PlayerComponent;
struct PlayerIsSleepingFlagComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VanillaOffsetComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
#if !defined(LL_PLAT_A)
template <typename T0> class IStrictTickingSystem;
#endif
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

struct VanillaOffsetSystem : public ::ITickingSystem {
public:
    // VanillaOffsetSystem inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // VanillaOffsetSystem inner types define
#if !defined(LL_PLAT_A)
    using Base = ::IStrictTickingSystem<::StrictExecutionContext<
        ::Filter<::PlayerComponent, ::ActorMovementTickNeededComponent>,
        ::Read<::OffsetsComponent, ::ActorDataFlagComponent, ::PlayerIsSleepingFlagComponent>,
        ::Write<::VanillaOffsetComponent>,
        ::AddRemove<::IsHorizontalPoseFlagComponent>,
        ::GlobalRead<::BaseGameVersionComponent>,
        ::GlobalWrite<>,
        ::EntityFactoryT<>>>;
#endif

    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ViewT<
            ::StrictEntityContext,
            ::Include<::PlayerComponent, ::ActorMovementTickNeededComponent>,
            ::VanillaOffsetComponent,
            ::OffsetsComponent const,
            ::ActorDataFlagComponent const,
            ::Optional<::PlayerIsSleepingFlagComponent const>,
            ::Optional<::IsHorizontalPoseFlagComponent const>>
                                                     mView;
        ::OptionalGlobal<::BaseGameVersionComponent> mBaseGameVersion;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<::PlayerComponent, ::ActorMovementTickNeededComponent>,
                ::Read<::OffsetsComponent, ::ActorDataFlagComponent, ::PlayerIsSleepingFlagComponent>,
                ::Write<::VanillaOffsetComponent>,
                ::AddRemove<::IsHorizontalPoseFlagComponent>,
                ::GlobalRead<::BaseGameVersionComponent>,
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
    bool const                                      mIsClientSide;
    ::std::unique_ptr<::VanillaOffsetSystem::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VanillaOffsetSystem() /*override*/;

    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::PlayerComponent, ::ActorMovementTickNeededComponent>,
            ::Read<::OffsetsComponent, ::ActorDataFlagComponent, ::PlayerIsSleepingFlagComponent>,
            ::Write<::VanillaOffsetComponent>,
            ::AddRemove<::IsHorizontalPoseFlagComponent>,
            ::GlobalRead<::BaseGameVersionComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit VanillaOffsetSystem(bool);
#endif

#if defined(LL_PLAT_A)
    explicit VanillaOffsetSystem(bool const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaOffsetSystem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem(bool const isClientSide);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Vec3 getCameraPosition(::Actor const& actor, float alpha);

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 getCameraPosition(
        ::Vec3 const&                                    interpolatedRidingPosition,
        ::PassengerRenderingRidingOffsetComponent const* passengerOffset,
        ::VanillaOffsetComponent const*                  cameraOffset,
        float                                            alpha
    );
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
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $tick(
        ::StrictExecutionContext<
            ::Filter<::PlayerComponent, ::ActorMovementTickNeededComponent>,
            ::Read<::OffsetsComponent, ::ActorDataFlagComponent, ::PlayerIsSleepingFlagComponent>,
            ::Write<::VanillaOffsetComponent>,
            ::AddRemove<::IsHorizontalPoseFlagComponent>,
            ::GlobalRead<::BaseGameVersionComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
