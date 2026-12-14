#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/Viewport.h"
#include "mc/external/render_dragon/frame_renderer/modules/BufferDebugBlitMode.h"

// auto generated forward declare list
// clang-format off
namespace cg::math { template <typename T0> struct Rect; }
namespace dragon { class ResolvedMaterialResource; }
namespace dragon { struct ResolvedShaderBufferResource; }
namespace dragon::framegraph { template <typename T0> class Declarator; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindFramebufferColor; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindMaterialTexture; }
namespace dragon::framegraph::detail { template <typename T0> struct AbstractResource; }
namespace dragon::frameobject { struct IntraFrameAllocatorContainer; }
namespace dragon::frameobject::components { struct MeshFilter; }
namespace dragon::framerenderer { class RenderContext; }
namespace dragon::framerenderer::modules::postfx { struct BloomParameters; }
namespace dragon::framerenderer::modules::postfx { struct BlurPyramid; }
namespace dragon::framerenderer::modules::postfx { struct HiZBuffer; }
namespace dragon::materials { class MaterialResourceManager; }
#if defined(LL_PLAT_C)
namespace dragon::materials { struct MaterialUniformName; }
#endif
namespace dragon::rendering { struct Camera; }
namespace mce { template <typename T0> class CheckedResourceService; }
namespace mce { template <typename T0> class ClientResourcePointer; }
// clang-format on

namespace dragon::framerenderer::modules::postfx {

// functions
// NOLINTBEGIN
MCNAPI void applyBloom(
    ::dragon::framerenderer::modules::postfx::BloomParameters const&             bloomParameters,
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&    decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                         allocator,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)0> const& viewport,
    ::glm::vec2 const&                                                           viewportScale,
    ::dragon::frameobject::components::MeshFilter const&                         screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                                materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&           materialResourceService,
    ::dragon::framerenderer::modules::postfx::BlurPyramid&                       blurPyramid,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor
);

MCNAPI void buildBlurPyramid(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&    decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                         allocator,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)0> const& viewport,
    ::glm::vec2 const&                                                           viewportScale,
    ::dragon::frameobject::components::MeshFilter const&                         screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                                materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&           materialResourceService,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framerenderer::modules::postfx::BlurPyramid&                                          blurPyramid,
    ::std::optional<::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>>&
          inAverageLuminance,
    float threshold
);

#if defined(LL_PLAT_C)
MCNAPI void DebugBlit(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framerenderer::modules::postfx::BufferDebugBlitMode             debugBlitMode,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::glm::vec2                                                                                     clipPlanes,
    uchar                                                                                           mipLevel
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void DebugBlit(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framerenderer::modules::postfx::BufferDebugBlitMode const       debugBlitMode,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::glm::vec2                                                                                     clipPlanes,
    uchar                                                                                           mipLevel
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void DebugBlitUint(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framerenderer::modules::postfx::BufferDebugBlitMode             debugBlitMode,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::glm::vec2                                                                                     clipPlanes
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void DebugBlitUint(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framerenderer::modules::postfx::BufferDebugBlitMode const       debugBlitMode,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::glm::vec2                                                                                     clipPlanes
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void DebugBlitVoxelBuffer(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inDepth,
    ::mce::ClientResourcePointer<::dragon::ResolvedShaderBufferResource> const&                     voxelBuffer,
    ::mce::ClientResourcePointer<::dragon::ResolvedShaderBufferResource> const&                     volumeOffsetMap,
    float                              volumeOffsetMapCapacity,
    uchar                              volumeLayer,
    ::glm::vec4                        worldOrigin,
    ::dragon::rendering::Camera const& sceneCamera,
    ::dragon::framegraph::detail::AbstractResource<::dragon::framerenderer::RenderContext> const* inNormals
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void DebugBlitVoxelBuffer(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inDepth,
    ::mce::ClientResourcePointer<::dragon::ResolvedShaderBufferResource> const&                     voxelBuffer,
    ::mce::ClientResourcePointer<::dragon::ResolvedShaderBufferResource> const&                     volumeOffsetMap,
    float                              volumeOffsetMapCapacity,
    uchar const                        volumeLayer,
    ::glm::vec4                        worldOrigin,
    ::dragon::rendering::Camera const& sceneCamera,
    ::dragon::framegraph::detail::AbstractResource<::dragon::framerenderer::RenderContext> const* inNormals
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void DebugTextureArrayBlit(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framerenderer::modules::postfx::BufferDebugBlitMode             debugBlitMode,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::glm::vec2                                                                                     clipPlanes,
    uchar                                                                                           textureArrayIndex
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void DebugTextureArrayBlit(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framerenderer::modules::postfx::BufferDebugBlitMode const       debugBlitMode,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::std::string const&                                                      phaseName,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::glm::vec2                                                                                     clipPlanes,
    uchar                                                                                           textureArrayIndex
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::dragon::framerenderer::modules::postfx::HiZBuffer buildHiZChain(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::rendering::Camera const&                                        passCamera,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const& inColor,
    ushort                                                                                                mips,
    float                                                                                                 thickness
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::dragon::framerenderer::modules::postfx::HiZBuffer buildHiZChain(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::rendering::Camera const&                                        passCamera,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const& inColor,
    ushort const                                                                                          mips,
    float const                                                                                           thickness
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::dragon::materials::MaterialUniformName const& RasterColor();

MCNAPI ::dragon::materials::MaterialUniformName const& ShadowCascades();
#endif
// NOLINTEND

} // namespace dragon::framerenderer::modules::postfx
