#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cg::math { template <typename T0> struct Rect; }
namespace dragon { class ResolvedMaterialResource; }
namespace dragon { class ResolvedTextureResource; }
namespace dragon::framegraph { template <typename T0> class Declarator; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindFramebufferColor; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindMaterialTexture; }
namespace dragon::frameobject { struct IntraFrameAllocatorContainer; }
namespace dragon::frameobject::components { struct MeshFilter; }
namespace dragon::framerenderer { class RenderContext; }
namespace dragon::framerenderer::modules::rtxpostfx { struct BloomParameters; }
namespace dragon::framerenderer::modules::rtxpostfx { struct RayTracePostFXChainMaterials; }
namespace dragon::framerenderer::modules::rtxpostfx { struct ToneMappingParameters; }
namespace dragon::materials { class MaterialResourceManager; }
namespace dragon::rendering { class RayTracingFeatureConfiguration; }
namespace dragon::rendering { class RayTracingResources; }
namespace mce { template <typename T0> class CheckedResourceService; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace dragon::framerenderer::modules::rtxpostfx {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void Bloom(
    ::dragon::framerenderer::modules::rtxpostfx::BloomParameters const&                             bloomParameters,
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&                       decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                                            allocator,
    ::dragon::frameobject::components::MeshFilter const&                                            screenQuadFilter,
    ::cg::math::Rect<ushort> const&                                                                 viewport,
    ::mce::ServerResourcePointer<::dragon::ResolvedMaterialResource> const&                         postfxMaterial,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::std::optional<::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>>&
        inColor,
    ::std::optional<::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>>&
                          inOriginalInput,
    ::glm::vec2           viewportScale,
    ::HashedString const& passName,
    ::std::string const&  phaseName
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void Bloom(
    ::dragon::framerenderer::modules::rtxpostfx::BloomParameters const&                             bloomParameters,
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&                       decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                                            allocator,
    ::dragon::frameobject::components::MeshFilter const&                                            screenQuadFilter,
    ::cg::math::Rect<ushort> const&                                                                 viewport,
    ::mce::ServerResourcePointer<::dragon::ResolvedMaterialResource> const&                         postfxMaterial,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::std::optional<::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>>&
        inColor,
    ::std::optional<::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>>&
                          inOriginalInput,
    ::glm::vec2 const     viewportScale,
    ::HashedString const& passName,
    ::std::string const&  phaseName
);
#endif

MCNAPI void RayTracePostFXChain(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&        decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                             allocator,
    ::dragon::frameobject::components::MeshFilter const&                             screenQuadFilter,
    ::cg::math::Rect<ushort> const&                                                  viewport,
    ::dragon::rendering::RayTracingFeatureConfiguration const&                       rtConfig,
    ::dragon::rendering::RayTracingResources const&                                  rtResources,
    ::dragon::framerenderer::modules::rtxpostfx::RayTracePostFXChainMaterials const& materials,
    ::dragon::materials::MaterialResourceManager&                                    materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&               materialResourceService,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inputRayTraceColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inputRasterColor
);

#if defined(LL_PLAT_C)
MCNAPI void Tonemap(
    ::dragon::framerenderer::modules::rtxpostfx::ToneMappingParameters const& toneMappingParameters,
    ::dragon::framerenderer::modules::rtxpostfx::BloomParameters const&       bloomParameters,
    bool                                                                      rtxOn,
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::mce::ServerResourcePointer<::dragon::ResolvedMaterialResource> const&   postfxMaterial,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inBloom,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inRasterizedColor,
    ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>                                 toneCurveTexture
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void Tonemap(
    ::dragon::framerenderer::modules::rtxpostfx::ToneMappingParameters const& toneMappingParameters,
    ::dragon::framerenderer::modules::rtxpostfx::BloomParameters const&       bloomParameters,
    bool const                                                                rtxOn,
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::cg::math::Rect<ushort> const&                                           viewport,
    ::mce::ServerResourcePointer<::dragon::ResolvedMaterialResource> const&   postfxMaterial,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inBloom,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inRasterizedColor,
    ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource> const                           toneCurveTexture
);
#endif
// NOLINTEND

} // namespace dragon::framerenderer::modules::rtxpostfx
