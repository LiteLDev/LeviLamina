#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"
#include "mc/entity/systems/play_jump_sound_system/SoundType.h"
#include "mc/entity/utilities/ViewEachWithBlockSourceArgs.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifierComponent;
struct ActorUniqueIDComponent;
struct DimensionTypeComponent;
struct LavaSlimeFlagComponent;
struct LocalConstBlockSourceFactoryComponent;
struct SoundEventPlayerComponent;
struct SoundEventRequestQueueComponent;
struct StateVectorComponent;
struct TriggerJumpRequestComponent;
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

struct PlayJumpSoundSystemImpl : public ::ITickingSystem {
public:
    // PlayJumpSoundSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // PlayJumpSoundSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 104>  mReadAndFilter;
        ::ll::UntypedStorage<8, 24>   mSoundQueue;
        ::ViewEachWithBlockSourceArgs mBlockSource;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI explicit Views(
            ::StrictExecutionContext<
                ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::AABBShapeComponent>,
                ::Write<>,
                ::AddRemove<>,
                ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& c
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI explicit Views(
            ::StrictExecutionContext<
                ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::AABBShapeComponent>,
                ::Write<>,
                ::AddRemove<>,
                ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& c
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
                ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::AABBShapeComponent>,
                ::Write<>,
                ::AddRemove<>,
                ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& c
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::StrictExecutionContext<
                ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
                ::Read<
                    ::ActorDataFlagComponent,
                    ::ActorDefinitionIdentifierComponent,
                    ::ActorUniqueIDComponent,
                    ::DimensionTypeComponent,
                    ::SoundEventPlayerComponent,
                    ::StateVectorComponent,
                    ::AABBShapeComponent>,
                ::Write<>,
                ::AddRemove<>,
                ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& c
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::PlayJumpSoundSystemImpl::Views> mViews;
    ::PlayJumpSoundSystem::SoundType const            mJumpType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;

    virtual void singleTick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;

    virtual void singleTick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif

    virtual ~PlayJumpSoundSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayJumpSoundSystemImpl(::PlayJumpSoundSystem::SoundType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayJumpSoundSystemImpl();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void doPlayJumpSoundSystem(
        ::StrictEntityContext const&                                             entity,
        ::ActorDataFlagComponent const&                                          actorFlags,
        ::ActorDefinitionIdentifierComponent const&                              actorIdentifier,
        ::ActorUniqueIDComponent const&                                          actorUniqueID,
        ::DimensionTypeComponent const&                                          dimensionType,
        ::SoundEventPlayerComponent const&                                       soundEventPlayerComponent,
        ::StateVectorComponent const&                                            stateVectorComponent,
        ::AABBShapeComponent const&                                              aabbShapeComponent,
        ::ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> const& requestQueueView,
        ::PlayJumpSoundSystem::SoundType const                                   jumpType,
        ::IConstBlockSource const&                                               region
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );

    MCNAPI void $singleTick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );

    MCNAPI void $singleTick(
        ::StrictExecutionContext<
            ::Filter<::TriggerJumpRequestComponent, ::LavaSlimeFlagComponent>,
            ::Read<
                ::ActorDataFlagComponent,
                ::ActorDefinitionIdentifierComponent,
                ::ActorUniqueIDComponent,
                ::DimensionTypeComponent,
                ::SoundEventPlayerComponent,
                ::StateVectorComponent,
                ::AABBShapeComponent>,
            ::Write<>,
            ::AddRemove<>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context,
        ::StrictEntityContext&   entityContext
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
