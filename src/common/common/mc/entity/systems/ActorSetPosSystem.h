#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class ActorOwnerComponent;
class EntityContext;
class HitboxComponent;
class StrictEntityContext;
#if defined(LL_PLAT_A)
class Vec2;
#endif
class Vec3;
struct AABBShapeComponent;
struct ActorAddedFlagComponent;
struct ActorChunkMoveFlagComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorLocalPlayerEntityMovedFlagComponent;
struct ActorRemovedFlagComponent;
struct ActorSetPositionRequestComponent;
struct ChunkPositionComponent;
struct Hitbox;
struct LocalPlayerComponent;
struct OffsetsComponent;
struct PaintingFlagComponent;
struct PlayerComponent;
struct ShulkerFlagComponent;
struct StateVectorComponent;
struct SynchedActorDataComponent;
struct TickingSystemWithInfo;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
#if !defined(LL_PLAT_A)
template <typename T0> class IStrictTickingSystem;
#endif
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

class ActorSetPosSystem : public ::ITickingSystem {
public:
    // ActorSetPosSystem inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // ActorSetPosSystem inner types define
#if !defined(LL_PLAT_A)
    using Base = ::IStrictTickingSystem<::StrictExecutionContext<
        ::Filter<
            ::ActorAddedFlagComponent,
            ::ActorRemovedFlagComponent,
            ::LocalPlayerComponent,
            ::PaintingFlagComponent,
            ::PlayerComponent,
            ::ShulkerFlagComponent>,
        ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
        ::Write<
            ::AABBShapeComponent,
            ::ActorSetPositionRequestComponent,
            ::HitboxComponent,
            ::StateVectorComponent,
            ::SynchedActorDataComponent,
            ::ActorDataFlagComponent,
            ::ActorDataDirtyFlagsComponent>,
        ::AddRemove<
            ::ActorChunkMoveFlagComponent,
            ::ActorLocalPlayerEntityMovedFlagComponent,
            ::ActorSetPositionRequestComponent>,
        ::GlobalRead<>,
        ::GlobalWrite<>,
        ::EntityFactoryT<>>>;
#endif

    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 72> mPositionView;
        ::ll::UntypedStorage<8, 56> mHitboxView;
        ::ll::UntypedStorage<8, 88> mShulkerView;
        ::ll::UntypedStorage<8, 56> mLocalPlayerTickView;
        ::ll::UntypedStorage<8, 64> mLocalPlayerSingleTickView;
        ::ll::UntypedStorage<8, 72> mChunkTickView;
        ::ll::UntypedStorage<8, 80> mChunkSingleTickView;
        ::ll::UntypedStorage<8, 24> mTickModifier;
        ::ll::UntypedStorage<8, 8>  mSingleTickModifier;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI explicit Views(
            ::StrictExecutionContext<
                ::Filter<
                    ::ActorAddedFlagComponent,
                    ::ActorRemovedFlagComponent,
                    ::LocalPlayerComponent,
                    ::PaintingFlagComponent,
                    ::PlayerComponent,
                    ::ShulkerFlagComponent>,
                ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
                ::Write<
                    ::AABBShapeComponent,
                    ::ActorSetPositionRequestComponent,
                    ::HitboxComponent,
                    ::StateVectorComponent,
                    ::SynchedActorDataComponent,
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent>,
                ::AddRemove<
                    ::ActorChunkMoveFlagComponent,
                    ::ActorLocalPlayerEntityMovedFlagComponent,
                    ::ActorSetPositionRequestComponent>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI explicit Views(
            ::StrictExecutionContext<
                ::Filter<
                    ::ActorAddedFlagComponent,
                    ::ActorRemovedFlagComponent,
                    ::LocalPlayerComponent,
                    ::PaintingFlagComponent,
                    ::PlayerComponent,
                    ::ShulkerFlagComponent>,
                ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
                ::Write<
                    ::AABBShapeComponent,
                    ::ActorSetPositionRequestComponent,
                    ::HitboxComponent,
                    ::StateVectorComponent,
                    ::SynchedActorDataComponent,
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent>,
                ::AddRemove<
                    ::ActorChunkMoveFlagComponent,
                    ::ActorLocalPlayerEntityMovedFlagComponent,
                    ::ActorSetPositionRequestComponent>,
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
                ::Filter<
                    ::ActorAddedFlagComponent,
                    ::ActorRemovedFlagComponent,
                    ::LocalPlayerComponent,
                    ::PaintingFlagComponent,
                    ::PlayerComponent,
                    ::ShulkerFlagComponent>,
                ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
                ::Write<
                    ::AABBShapeComponent,
                    ::ActorSetPositionRequestComponent,
                    ::HitboxComponent,
                    ::StateVectorComponent,
                    ::SynchedActorDataComponent,
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent>,
                ::AddRemove<
                    ::ActorChunkMoveFlagComponent,
                    ::ActorLocalPlayerEntityMovedFlagComponent,
                    ::ActorSetPositionRequestComponent>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::StrictExecutionContext<
                ::Filter<
                    ::ActorAddedFlagComponent,
                    ::ActorRemovedFlagComponent,
                    ::LocalPlayerComponent,
                    ::PaintingFlagComponent,
                    ::PlayerComponent,
                    ::ShulkerFlagComponent>,
                ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
                ::Write<
                    ::AABBShapeComponent,
                    ::ActorSetPositionRequestComponent,
                    ::HitboxComponent,
                    ::StateVectorComponent,
                    ::SynchedActorDataComponent,
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent>,
                ::AddRemove<
                    ::ActorChunkMoveFlagComponent,
                    ::ActorLocalPlayerEntityMovedFlagComponent,
                    ::ActorSetPositionRequestComponent>,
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
    bool const                                    mIsClientSide;
    ::std::unique_ptr<::ActorSetPosSystem::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorSetPosSystem() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    ) /*override*/;

    virtual void singleTick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    ) /*override*/;

    virtual void singleTick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorSetPosSystem(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorSetPosSystem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void actorUpdateOwnerChunk(::EntityContext& entity);

    MCNAPI static ::TickingSystemWithInfo createSystem(bool isClientSide);

    MCNAPI static void moveHitboxTo(::Vec3 const& pos, ::std::vector<::Hitbox>& hitboxes);

#if defined(LL_PLAT_A)
    MCNAPI static ::AABB refreshAABB(float const heightOffset, ::Vec3 const& pos, ::Vec2 const& aabbDim);
#endif

    MCNAPI static void setPosition(::EntityContext& entity, ::Vec3 const& position, bool isClientSide);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    );

    MCNAPI void $singleTick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    );

    MCNAPI void $singleTick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorAddedFlagComponent,
                ::ActorRemovedFlagComponent,
                ::LocalPlayerComponent,
                ::PaintingFlagComponent,
                ::PlayerComponent,
                ::ShulkerFlagComponent>,
            ::Read<::ActorOwnerComponent, ::ChunkPositionComponent, ::OffsetsComponent>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorSetPositionRequestComponent,
                ::HitboxComponent,
                ::StateVectorComponent,
                ::SynchedActorDataComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent>,
            ::AddRemove<
                ::ActorChunkMoveFlagComponent,
                ::ActorLocalPlayerEntityMovedFlagComponent,
                ::ActorSetPositionRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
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
