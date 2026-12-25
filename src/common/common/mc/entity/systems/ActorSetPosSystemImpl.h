#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class HitboxComponent;
#if !defined(LL_PLAT_A)
class StrictEntityContext;
#endif
struct AABBShapeComponent;
#if !defined(LL_PLAT_A)
struct ActorChunkMoveFlagComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorLocalPlayerEntityMovedFlagComponent;
#endif
struct ActorSetPositionRequestComponent;
struct ChunkPositionComponent;
struct OffsetsComponent;
struct PaintingFlagComponent;
struct StateVectorComponent;
#if !defined(LL_PLAT_A)
struct SynchedActorDataComponent;
#endif
template <typename T0> class Optional;
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace ActorSetPosSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void _tickMoveHitboxSystem3(
    ::ActorSetPositionRequestComponent const& positionUpdateComponent,
    ::HitboxComponent&                        hitboxComponent
);

MCNAPI void _tickActorUpdatePositionAndAABBSystem2(
    ::ActorSetPositionRequestComponent const& positionUpdateRequest,
    ::OffsetsComponent const&                 heightOffsetComponent,
    ::AABBShapeComponent&                     aabbShapeComponent,
    ::StateVectorComponent&                   stateVectorComponent,
    ::Optional<::PaintingFlagComponent>       isPainting
);

#if !defined(LL_PLAT_A)
MCNAPI void _tickAddLocalPlayerEntityMovedSystemAsynchronous1(
    ::StrictEntityContext& context,
    ::EntityModifier<
        ::ActorChunkMoveFlagComponent,
        ::ActorLocalPlayerEntityMovedFlagComponent,
        ::ActorSetPositionRequestComponent> const& modifier
);

MCNAPI void _tickChunkMoveNeededSystemAsynchronous4(
    ::StrictEntityContext&          context,
    ::ChunkPositionComponent const& chunkPositionComponent,
    ::StateVectorComponent const&   stateVectorComponent,
    ::EntityModifier<
        ::ActorChunkMoveFlagComponent,
        ::ActorLocalPlayerEntityMovedFlagComponent,
        ::ActorSetPositionRequestComponent> const& modifier
);
#endif

MCNAPI void _tickChunkMoveNeededSystemSynchronous4(
    ::ActorOwnerComponent const&    actorOwnerComponent,
    ::ChunkPositionComponent const& chunkPositionComponent,
    ::StateVectorComponent const&   stateVectorComponent
);

#if !defined(LL_PLAT_A)
MCNAPI void _tickShulkerUpdatePositionSystem5(
    ::StateVectorComponent const&   stateVectorComponent,
    ::SynchedActorDataComponent&    synchedActorDataComponent,
    ::ActorDataFlagComponent&       actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent& dirtyFlagsComponent
);
#endif
// NOLINTEND

} // namespace ActorSetPosSystemImpl
