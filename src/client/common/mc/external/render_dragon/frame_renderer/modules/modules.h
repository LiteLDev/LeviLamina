#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/Resolution.h"
#include "mc/deps/core_graphics/Viewport.h"
#include "mc/external/render_dragon/frame_renderer/modules/IBLConvolutionType.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, uint64 T1, bool T2, typename T3> class CpuRingBufferAllocator; }
namespace Core { template <uint64 T0, bool T1> class CheckedRingBuffer; }
namespace cg::math { template <typename T0> struct Rect; }
namespace dragon { class ResolvedMaterialResource; }
namespace dragon { class ResolvedTextureResource; }
namespace dragon { struct TextureDescription; }
namespace dragon::atlas { class IAtlasRenderOperations; }
namespace dragon::bgfximpl { struct GPUState; }
namespace dragon::framegraph { template <typename T0> class Declarator; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindFramebufferColor; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindFramebufferDepth; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindMaterialTexture; }
namespace dragon::framegraph::detail { template <typename T0> struct AbstractResource; }
namespace dragon::frameobject { struct IntraFrameAllocatorContainer; }
namespace dragon::frameobject::components { struct MaterialFilter; }
namespace dragon::frameobject::components { struct MeshFilter; }
namespace dragon::framerenderer { class RenderContext; }
namespace dragon::framerenderer { struct SceneLightingInformation; }
namespace dragon::framerenderer::modules { struct AverageLuminanceParameters; }
namespace dragon::framerenderer::modules { struct ColorGradingParameters; }
namespace dragon::framerenderer::modules { struct LightClusterData; }
namespace dragon::framerenderer::modules { struct LightClusteringParameters; }
namespace dragon::framerenderer::modules { struct LocalExposureData; }
namespace dragon::framerenderer::modules { struct LocalExposureParameters; }
namespace dragon::framerenderer::modules { struct ScreenSpaceReflectionsParameters; }
namespace dragon::framerenderer::modules { struct ToneMappingParameters; }
namespace dragon::framerenderer::modules { struct VolumeDimensions; }
namespace dragon::framerenderer::modules { struct VolumeScatteringParameters; }
namespace dragon::framerenderer::modules::postfx { struct BlurPyramid; }
namespace dragon::framerenderer::modules::postfx { struct HiZBuffer; }
namespace dragon::materials { class MaterialResourceManager; }
namespace dragon::rendering { class UpscalingCameraData; }
namespace dragon::rendering { class UpscalingData; }
namespace dragon::rendering { struct Camera; }
namespace mce { template <typename T0> class CheckedResourceService; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace dragon::framerenderer::modules {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void averageLuminance(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>&,
    ::dragon::frameobject::components::MeshFilter const&,
    ::cg::Resolution<ushort, (::cg::viewport::details::CoordinateContext)0> const& viewportResolution,
    ::cg::Resolution<ushort, (::cg::viewport::details::CoordinateContext)1> const& surfaceResolution,
    ::dragon::framerenderer::modules::AverageLuminanceParameters const&            averageLuminanceParameters,
    bool                                                                           adaptationEnabled,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
        inPreviousFrameAverageLuminance,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
          outAdaptedAverageLuminance,
    float passedTimeInFloat
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void averageLuminance(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>&,
    ::dragon::frameobject::components::MeshFilter const&,
    ::cg::Resolution<ushort, (::cg::viewport::details::CoordinateContext)0> const& viewportResolution,
    ::cg::Resolution<ushort, (::cg::viewport::details::CoordinateContext)1> const& surfaceResolution,
    ::dragon::framerenderer::modules::AverageLuminanceParameters const&            averageLuminanceParameters,
    bool const                                                                     adaptationEnabled,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
        inPreviousFrameAverageLuminance,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
          outAdaptedAverageLuminance,
    float passedTimeInFloat
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void colorPostProcess(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&    decl,
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>&            textureResourceService,
    ::dragon::frameobject::components::MeshFilter const&                         screenQuadFilter,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)0> const& renderViewport,
    ::glm::vec2 const&                                                           viewportScale,
    ::dragon::frameobject::components::MaterialFilter&&                          colorPostProcessMaterialFilter,
    ::dragon::framerenderer::modules::ToneMappingParameters const&               tonemappingParameters,
    ::dragon::framerenderer::modules::ColorGradingParameters const&              colorGradingParameters,
    bool                                                                         preExposureEnabled,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
        inPreExposureLuminance,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inAverageLuminance,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inRasterizedColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    bool rasterizedColorEnabled
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void colorPostProcess(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&    decl,
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>&            textureResourceService,
    ::dragon::frameobject::components::MeshFilter const&                         screenQuadFilter,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)0> const& renderViewport,
    ::glm::vec2 const&                                                           viewportScale,
    ::dragon::frameobject::components::MaterialFilter&&                          colorPostProcessMaterialFilter,
    ::dragon::framerenderer::modules::ToneMappingParameters const&               tonemappingParameters,
    ::dragon::framerenderer::modules::ColorGradingParameters const&              colorGradingParameters,
    bool const                                                                   preExposureEnabled,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
        inPreExposureLuminance,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&  inAverageLuminance,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inRasterizedColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    bool const rasterizedColorEnabled
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void generateCubemapMips(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&     decl,
    ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
    ::dragon::materials::MaterialResourceManager&                                 materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&            materialResourceService,
    ::dragon::frameobject::components::MeshFilter const&                          screenQuadFilter,
    ::dragon::framegraph::detail::AbstractResource<::dragon::framerenderer::RenderContext> const* cubemapResource,
    ::dragon::TextureDescription const&                                                           cubemapDesc,
    ushort                                                                                        edgeLength,
    ::std::pair<ushort, ushort>                                                                   mipRange
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void generateCubemapMips(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&     decl,
    ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
    ::dragon::materials::MaterialResourceManager&                                 materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&            materialResourceService,
    ::dragon::frameobject::components::MeshFilter const&                          screenQuadFilter,
    ::dragon::framegraph::detail::AbstractResource<::dragon::framerenderer::RenderContext> const* cubemapResource,
    ::dragon::TextureDescription const&                                                           cubemapDesc,
    ushort const                                                                                  edgeLength,
    ::std::pair<ushort, ushort> const                                                             mipRange
);
#endif

MCNAPI void convolveCubemaps(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&     decl,
    ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
    ::dragon::materials::MaterialResourceManager&                                 materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&            materialResourceService,
    ::dragon::frameobject::components::MeshFilter const&                          screenQuadFilter,
    ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>               sourceCubemap,
    ::dragon::framegraph::detail::AbstractResource<::dragon::framerenderer::RenderContext> const*
                                                         specularCubemapArrayResource,
    uchar                                                specularCubemapArrayIdx,
    ::dragon::framerenderer::modules::IBLConvolutionType convolutionType,
    ushort                                               edgeLength,
    ushort                                               numMips,
    ushort                                               currentMip,
    uint                                                 sampleCount
);

MCNAPI ::dragon::framerenderer::modules::LightClusterData clusterLights(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&     decl,
    ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
    ::dragon::materials::MaterialResourceManager&                                 materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&            materialResourceService,
    ::dragon::atlas::IAtlasRenderOperations*                                      atlasOps,
    ::glm::vec<2, ushort> const&                                                  atlasDimensions,
    ::dragon::rendering::Camera const&                                            camera,
    ::dragon::framerenderer::SceneLightingInformation const&                      sceneLightInfo,
    ::dragon::framerenderer::modules::LightClusteringParameters const&            clusterParams,
    bool                                                                          pointLightContributionEnabled
);

#if defined(LL_PLAT_C)
MCNAPI ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> localExposure(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&    decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                         allocator,
    ::dragon::materials::MaterialResourceManager&                                materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&           materialResourceService,
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>&            textureResourceService,
    ::dragon::frameobject::components::MeshFilter const&                         screenQuadFilter,
    ::dragon::framerenderer::modules::LocalExposureParameters const&             localExposureParameters,
    ::dragon::framerenderer::modules::LocalExposureData&                         localExposureData,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)0> const& renderViewport,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)1> const& screenViewport,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>& averageLuminance,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
         previousFrameAverageLuminance,
    bool preExposureEnabled,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framerenderer::modules::postfx::BlurPyramid&                                          blurPyramid
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> localExposure(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&    decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                         allocator,
    ::dragon::materials::MaterialResourceManager&                                materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&           materialResourceService,
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>&            textureResourceService,
    ::dragon::frameobject::components::MeshFilter const&                         screenQuadFilter,
    ::dragon::framerenderer::modules::LocalExposureParameters const&             localExposureParameters,
    ::dragon::framerenderer::modules::LocalExposureData&                         localExposureData,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)0> const& renderViewport,
    ::cg::Viewport<ushort, (::cg::viewport::details::CoordinateContext)1> const& screenViewport,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>& averageLuminance,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>&
               previousFrameAverageLuminance,
    bool const preExposureEnabled,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framerenderer::modules::postfx::BlurPyramid&                                          blurPyramid
);
#endif

MCNAPI ::std::string buildPassName(::std::string const& basePassName, ::dragon::bgfximpl::GPUState const& gpuState);

MCNAPI void createCurveTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& textureResourceService,
    ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>&  targetTexture,
    ::std::vector<::std::pair<float, float>>                          keyValues,
    ushort                                                            numOfPoints,
    float                                                             minKey,
    float                                                             maxKey,
    float                                                             defaultValue
);

#if defined(LL_PLAT_C)
MCNAPI ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>
calculateScreenSpaceReflections(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::framerenderer::modules::ScreenSpaceReflectionsParameters const& ssrParameters,
    ::dragon::rendering::Camera const&                                        passCamera,
    ::dragon::rendering::Camera const&                                        previousCamera,
    ::glm::vec2 const&                                                        viewportScale,
    ::glm::vec2 const&                                                        previousViewportScale,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const&
        normalsVelocityRaster,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const& erRaster,
    ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext> const& depthBuffer,
    ::std::optional<::dragon::framerenderer::modules::postfx::HiZBuffer>                                  hiZBuffer,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const&
                                                                                     frameOutputColor,
    ::std::optional<::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>> previousTexture,
    ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource> const&           currentSSRBuffer
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>
calculateScreenSpaceReflections(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::framerenderer::modules::ScreenSpaceReflectionsParameters const& ssrParameters,
    ::dragon::rendering::Camera const&                                        passCamera,
    ::dragon::rendering::Camera const&                                        previousCamera,
    ::glm::vec2 const&                                                        viewportScale,
    ::glm::vec2 const&                                                        previousViewportScale,
    ::dragon::frameobject::components::MeshFilter const&                      screenQuadFilter,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const&
        normalsVelocityRaster,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const& erRaster,
    ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext> const& depthBuffer,
    ::std::optional<::dragon::framerenderer::modules::postfx::HiZBuffer> const                            hiZBuffer,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext> const&
                                                                                     frameOutputColor,
    ::std::optional<::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>> previousTexture,
    ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource> const&           currentSSRBuffer
);
#endif

MCNAPI void taau(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&     decl,
    ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
    ::dragon::materials::MaterialResourceManager&                                 materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&            materialResourceService,
    ::cg::math::Rect<ushort> const&                                               viewport,
    ::dragon::rendering::UpscalingData const&                                     upscalingData,
    ::dragon::rendering::UpscalingCameraData const&                               upscalingCameraData,
    ::dragon::frameobject::components::MeshFilter const&                          meshFilter,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inGameColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& motionVectors,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& taaHistory
);

MCNAPI void volumeScattering(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::materials::MaterialResourceManager&                             materialResourceManager,
    ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>&        materialResourceService,
    ::dragon::framerenderer::modules::VolumeScatteringParameters const&       parameters,
    ::dragon::framerenderer::modules::VolumeDimensions const&                 volumeDimensions,
    ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>& scatteringBuffer
);

#if defined(LL_PLAT_A)
MCNAPI ::dragon::framerenderer::modules::VolumeDimensions volumeDimensionsForViewport(
    ::dragon::framerenderer::modules::VolumeScatteringParameters const& parameters,
    ::cg::math::Rect<ushort> const&                                     screenViewport
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>& mCustomExposureCompensationCurveTexture();
#endif
// NOLINTEND

} // namespace dragon::framerenderer::modules
