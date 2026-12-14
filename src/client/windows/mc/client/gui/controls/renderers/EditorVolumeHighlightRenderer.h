#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/world/level/BlockChangedEventTarget.h"
#include "mc/world/level/BlockSourceListener.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class BaseActorRenderContext;
class Block;
class BlockPos;
class BlockSource;
class EditorVolumeHighlightRendererInstanceData;
class IClientInstance;
class MinecraftUIRenderContext;
class RenderChunkCoordinator;
class Tessellator;
class UIControl;
class UICustomRenderer;
namespace ClientBlockPipeline { class TessellatorContext; }
struct ActorBlockSyncMessage;
// clang-format on

class EditorVolumeHighlightRenderer : public ::MinecraftUICustomRenderer,
                                      public ::BlockSourceListener,
                                      public ::AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    bool                                         mListenerInitialized;
    ::EditorVolumeHighlightRendererInstanceData* mInstanceContext;
    ::Tick                                       mRenderTick;
    ::Vec3                                       mSortingCameraPos;
    bool                                         mResort;
    ::mce::TexturePtr                            mSelectedBlocksOverlayTex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorVolumeHighlightRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl&, int) /*override*/;

    virtual void onSourceDestroyed(::BlockSource& source) /*override*/;

    virtual void onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorVolumeHighlightRenderer();

    MCNAPI ::std::vector<::BlockPos> _generateChunkStartPositions(::AABB const& area) const;

    MCNAPI void _initializeChunkBuilder(
        ::ClientBlockPipeline::TessellatorContext& pipelineContext,
        ::BlockSource&                             region,
        ::Tessellator&                             tessellator,
        ::WeakRef<::RenderChunkCoordinator>        coordinator,
        ::AABB const&                              area
    );

    MCNAPI bool _renderBlocks(
        ::BaseActorRenderContext& renderContext,
        ::BlockSource&            region,
        ::AABB const&             area,
        ::Vec3 const&             offset
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _renderBlockEntities(
        ::BaseActorRenderContext& renderContext,
        ::BlockSource&            region,
        ::AABB const&             area,
        ::Vec3 const&             offset,
        bool                      renderAlphaLayer
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl&, int);

    MCNAPI void $onSourceDestroyed(::BlockSource& source);

    MCNAPI void $onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForAppPlatformListener();

    MCNAPI static void** $vftableForBlockSourceListener();

    MCNAPI static void** $vftableForMinecraftUICustomRenderer();
    // NOLINTEND
};
