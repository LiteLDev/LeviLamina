#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/game/CloudRenderSideRelative.h"

// auto generated forward declare list
// clang-format off
class CommandListFuture;
class CommandListQueue;
namespace dragon::frameobject::components { struct ViewSetId; }
namespace mce { class MeshContext; }
namespace mce { class PerFrameConstants; }
namespace mce { class ShaderConstants; }
namespace mce::AlignmentHelper { template <typename T0, uint64 T1> class AlignmentAllocator; }
namespace mce::framebuilder { class FrameBuilder; }
struct ChunkLayerRenderObject;
struct ChunkRenderData;
struct ChunkRenderObjectCollection;
struct RenderChunkRenderQueueParameters;
struct TerrainLayer;
struct ViewRenderData;
struct ViewRenderObject;
// clang-format on

namespace Renderers {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void RenderChunkGeometry(
    ::mce::MeshContext&                       meshContext,
    ::mce::PerFrameConstants&                 perFrameConstants,
    ::glm::vec4 const&                        transform,
    ::mce::ShaderConstants&                   shaderConstants,
    ::ChunkRenderData const&                  renderChunk,
    ::ChunkLayerRenderObject const&           renderChunkLayer,
    ::RenderChunkRenderQueueParameters const& layerParameters,
    float                                     renderChunkFogAlpha,
    bool                                      renderWithMesh
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void RenderChunkGeometry(
    ::mce::MeshContext&                       meshContext,
    ::mce::PerFrameConstants&                 perFrameConstants,
    ::glm::vec4 const&                        transform,
    ::mce::ShaderConstants&                   shaderConstants,
    ::ChunkRenderData const&                  renderChunk,
    ::ChunkLayerRenderObject const&           renderChunkLayer,
    ::RenderChunkRenderQueueParameters const& layerParameters,
    float const                               renderChunkFogAlpha,
    bool                                      renderWithMesh
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void InsertChunkLayer(
    ::Bedrock::NonOwnerPointer<::mce::framebuilder::FrameBuilder> const&               frameBuilder,
    ::std::vector<uchar, ::mce::AlignmentHelper::AlignmentAllocator<uchar, 16>> const& perFrameConstantsMemory,
    ::dragon::frameobject::components::ViewSetId const&                                viewId,
    ::CommandListQueue&                                                                commandListQueue,
    ::ViewRenderData const&                                                            viewData,
    ::std::shared_ptr<::ChunkRenderObjectCollection const>                             chunkState,
    ::TerrainLayer const&                                                              layer,
    float                                                                              renderchunkFadeInTime,
    ::CloudRenderSideRelative                                                          cloudSide
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void InsertChunkLayer(
    ::Bedrock::NonOwnerPointer<::mce::framebuilder::FrameBuilder> const&               frameBuilder,
    ::std::vector<uchar, ::mce::AlignmentHelper::AlignmentAllocator<uchar, 16>> const& perFrameConstantsMemory,
    ::dragon::frameobject::components::ViewSetId const&                                viewId,
    ::CommandListQueue&                                                                commandListQueue,
    ::ViewRenderData const&                                                            viewData,
    ::std::shared_ptr<::ChunkRenderObjectCollection const>                             chunkState,
    ::TerrainLayer const&                                                              layer,
    float const                                                                        renderchunkFadeInTime,
    ::CloudRenderSideRelative                                                          cloudSide
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void _insertChunkLayer(
    ::Bedrock::NonOwnerPointer<::mce::framebuilder::FrameBuilder> const&               frameBuilder,
    ::std::vector<uchar, ::mce::AlignmentHelper::AlignmentAllocator<uchar, 16>> const& perFrameConstantsMemory,
    ::dragon::frameobject::components::ViewSetId const&                                viewId,
    ::CommandListQueue&                                                                commandListQueue,
    ::ViewRenderData const&                                                            viewData,
    ::std::shared_ptr<::ChunkRenderObjectCollection const>                             chunkState,
    ::TerrainLayer const&                                                              layer,
    float                                                                              renderchunkFadeInTime,
    ::CloudRenderSideRelative                                                          cloudSide
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _insertChunkLayer(
    ::Bedrock::NonOwnerPointer<::mce::framebuilder::FrameBuilder> const&               frameBuilder,
    ::std::vector<uchar, ::mce::AlignmentHelper::AlignmentAllocator<uchar, 16>> const& perFrameConstantsMemory,
    ::dragon::frameobject::components::ViewSetId const&                                viewId,
    ::CommandListQueue&                                                                commandListQueue,
    ::ViewRenderData const&                                                            viewData,
    ::std::shared_ptr<::ChunkRenderObjectCollection const>                             chunkState,
    ::TerrainLayer const&                                                              layer,
    float const                                                                        renderchunkFadeInTime,
    ::CloudRenderSideRelative                                                          cloudSide
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::CommandListFuture> _renderChunkLayer(
    ::mce::MeshContext&       meshContext,
    ::CommandListQueue&       commandListQueue,
    ::ViewRenderObject const& renderObj,
    ::TerrainLayer const&     layer,
    float                     renderchunkFadeInTime,
    ::CloudRenderSideRelative cloudSide
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::CommandListFuture> _renderChunkLayer(
    ::mce::MeshContext&       meshContext,
    ::CommandListQueue&       commandListQueue,
    ::ViewRenderObject const& renderObj,
    ::TerrainLayer const&     layer,
    float const               renderchunkFadeInTime,
    ::CloudRenderSideRelative cloudSide
);

MCNAPI ::std::vector<::CommandListFuture> RenderChunkLayer(
    ::mce::MeshContext&       meshContext,
    ::CommandListQueue&       commandListQueue,
    ::ViewRenderObject const& renderObj,
    ::TerrainLayer const&     layer,
    float const               renderchunkFadeInTime,
    ::CloudRenderSideRelative cloudSide
);
#endif
// NOLINTEND

} // namespace Renderers
