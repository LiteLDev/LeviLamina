#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/actor/player/LoadingState.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ActorOwnerComponent;
class BlockSourceComponent;
#endif
#if !defined(LL_PLAT_A)
class ChunkPos;
#endif
#if !defined(LL_PLAT_S)
class DimensionStateComponent;
class EntityContext;
#endif
class EntityRegistry;
#if !defined(LL_PLAT_S)
class LoadedChunksComponent;
class LoadingStateComponent;
#endif
#if defined(LL_PLAT_A)
class WeakEntityRef;
#endif
// clang-format on

class ClientLoadingProgressTickingSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~ClientLoadingProgressTickingSystem() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _calculateLoadingProgressView(
        ::ActorOwnerComponent&     actorOwnerComponent,
        ::BlockSourceComponent&    blockSourceComponent,
        ::DimensionStateComponent& dimensionStateComponent,
        ::LoadedChunksComponent&   loadedChunksComponent,
        ::LoadingStateComponent&   loadingStateComponent,
        bool                       isTextureGroupReloading
    );

    MCNAPI static float getLoadingProgress(::WeakRef<::EntityContext> entityRef);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::LoadingState getLoadingState(::EntityContext const& entity);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::LoadingState getLoadingState(::WeakRef<::EntityContext> entityRef);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool hasFinishedLoading(::EntityContext const& entity);

    MCNAPI static bool hasFinishedLoading(::WeakRef<::EntityContext> entityRef);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void notifyWaitingForPreload(::WeakEntityRef entityRef, bool waitingForPreload);

    MCNAPI static void setLoadingProgress(::EntityContext& entity, float loadingProgress);

    MCNAPI static void setLoadingState(::EntityContext& entity, ::LoadingState loadingState);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::ChunkPos> const& mChunksNeededForLoadOffsets();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $tick(::EntityRegistry& registry);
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
