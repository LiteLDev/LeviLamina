#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/client/renderer/chunks/RenderChunkSorter.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/world/level/BlockChangedEventTarget.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/BlockSourceListener.h"
#include "mc/world/level/Tick.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_C)
class BaseActorRenderContext;
#endif
class Block;
class BlockSource;
class IClientInstance;
class IRenderChunkGarbage;
class IVanillaRenderBlockActorComponent;
class MinecraftUIRenderContext;
class RenderChunkBuilder;
class RenderChunkInstanced;
class RenderChunkSorterSharedInfo;
#if defined(LL_PLAT_C)
class Tessellator;
#endif
class UIControl;
class UICustomRenderer;
class UIPropertyBag;
#if defined(LL_PLAT_C)
namespace ClientBlockPipeline { class TessellatorContext; }
#endif
namespace mce::StructureVolumeOffscreenUtils { struct StructureVolumeCaptureRequestInfo; }
struct ActorBlockSyncMessage;
struct OffscreenCaptureDescription;
// clang-format on

class StructureVolumeRenderer : public ::MinecraftUICustomRenderer,
                                public ::BlockSourceListener,
                                public ::AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                        mInitialize;
    bool                                                                        mListenerInitialized;
    bool                                                                        mRendered;
    ::Vec2                                                                      mRotation;
    ::AABB                                                                      mLastArea;
    ::std::shared_ptr<::IRenderChunkGarbage>                                    mGarbage;
    ::std::unique_ptr<::RenderChunkBuilder>                                     mChunkBuilder;
    ::std::unordered_map<::BlockPos, ::std::unique_ptr<::RenderChunkInstanced>> mRenderChunkInstances;
    ::Tick                                                                      mRenderTick;
    ::Vec2                                                                      mLastSortRotation;
    ::Vec3                                                                      mSortingCameraPos;
    bool                                                                        mResort;
    ::BlockSource*                                                              mUnsafeSourcePointer;
    ::std::shared_ptr<::RenderChunkSorterSharedInfo>                            mSharedSortInfo;
    ::RenderChunkSorter                                                         mChunkSorter;
    ::mce::MaterialPtr                                                          mAxesMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureVolumeRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void render(
        ::MinecraftUIRenderContext& renderContext,
        ::IClientInstance&          client,
        ::UIControl&                owner,
        int                         pass
    ) /*override*/;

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

    virtual void onAppResumed() /*override*/;

    virtual void onAppSuspended() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) StructureVolumeRenderer();

#if defined(LL_PLAT_C)
    MCAPI void _initializeChunkBuilder(
        ::ClientBlockPipeline::TessellatorContext& pipelineContext,
        ::BlockSource&                             region,
        ::Tessellator&                             tessellator,
        ::AABB const&                              area
    );

    MCNAPI void _onAreaChanged(::AABB const& newArea);
#endif

    MCNAPI void _render(
        ::MinecraftUIRenderContext& renderContext,
        ::BlockSource&              region,
        ::IClientInstance&          client,
        ::UIControl&                owner,
        int,
        ::OffscreenCaptureDescription const&                                                     captureDescription,
        ::std::optional<::mce::StructureVolumeOffscreenUtils::StructureVolumeCaptureRequestInfo> requestInfo
    );

#if defined(LL_PLAT_C)
    MCAPI bool _renderBlocks(::BaseActorRenderContext& renderContext, ::BlockSource& region, ::AABB const& area);

    MCNAPI void _renderThumbnailOffscreen(
        ::MinecraftUIRenderContext&                                                    renderContext,
        ::BlockSource&                                                                 region,
        ::IClientInstance&                                                             client,
        ::OffscreenCaptureDescription const&                                           captureDescription,
        ::mce::StructureVolumeOffscreenUtils::StructureVolumeCaptureRequestInfo const& requestInfo
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI float _getAndResetFloatValue(::UIPropertyBag& bag, ::std::string const& key) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::BlockPos> _generateChunkStartPositions(::AABB const& area);

#if defined(LL_PLAT_C)
    MCNAPI static float _getAndResetFloatValue(::UIPropertyBag& bag, ::std::string const& key);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void _iterateOverBlockEntities(
        ::BlockSource&                                                     region,
        ::AABB const&                                                      area,
        ::std::function<void(::IVanillaRenderBlockActorComponent&)> const& processBlockActor
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor();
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
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int pass);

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

    MCNAPI void $onAppResumed();

    MCNAPI void $onAppSuspended();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForAppPlatformListener();

    MCNAPI static void** $vftableForBlockSourceListener();
#endif
    // NOLINTEND
};
