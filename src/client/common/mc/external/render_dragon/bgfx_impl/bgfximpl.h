#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#if defined(LL_PLAT_A)
#include "mc/external/bgfx/Attrib.h"
#include "mc/external/bgfx/RendererType.h"
#endif
#include "mc/external/bgfx/TextureFormat.h"
#if defined(LL_PLAT_A)
#include "mc/external/bgfx/UniformType.h"
#include "mc/external/render_dragon/materials/UniformType.h"
#include "mc/external/render_dragon/materials/definition/BlendMode.h"
#endif
#include "mc/external/render_dragon/materials/definition/ShaderCodePlatform.h"
#include "mc/external/render_dragon/materials/definition/ShaderPipeline.h"
#include "mc/external/render_dragon/memory/BufferSource.h"
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/platform/RenderAPI.h"
#include "mc/external/render_dragon/rendering/ClipSpaceDepthMode.h"
#include "mc/external/render_dragon/rendering/ClipSpaceOrigin.h"
#include "mc/external/render_dragon/rendering/ComparisonFunction.h"
#include "mc/external/render_dragon/rendering/CullMode.h"
#include "mc/external/render_dragon/rendering/PrimitiveType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Memory; }
namespace bgfx { struct VertexDecl; }
#if defined(LL_PLAT_A)
namespace dragon { class BufferUsage; }
namespace dragon { class TextureUsage; }
#endif
namespace dragon { struct TextureSamplerDescription; }
namespace dragon::frameobject::components { struct MaterialFilter; }
namespace dragon::framerenderer::drawcommands { struct GraphicsCommandContext; }
namespace dragon::materials { class MaterialUniformOverrides; }
#if defined(LL_PLAT_A)
namespace dragon::materials::definition { struct SemanticDescription; }
#endif
namespace dragon::mesh { class IndexBufferResourceManager; }
namespace dragon::mesh { class VertexBufferResourceManager; }
namespace dragon::mesh { struct VertexFormat; }
#if defined(LL_PLAT_A)
namespace dragon::rendering { struct ColorWriteMask; }
#endif
namespace dragon::rendering { struct StencilFaceDescription; }
// clang-format on

namespace dragon::bgfximpl {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::bgfx::Memory const* wrapAndTrackMemoryToBgfx(
    ::gsl::span<uchar const>                                      data,
    ::std::shared_ptr<::dragon::memory::BufferSource::UseTracker> useTracker
);
#endif

MCNAPI ::dragon::materials::ShaderCodePlatform getShaderCodePlatform();

#if defined(LL_PLAT_C)
MCNAPI uint
translateStencil(::dragon::rendering::StencilFaceDescription const& stencilFace, uchar stencilRef, uchar stencilMask);
#endif

#if defined(LL_PLAT_A)
MCNAPI uint translateStencil(
    ::dragon::rendering::StencilFaceDescription const& stencilFace,
    uchar const                                        stencilRef,
    uchar const                                        stencilMask
);
#endif

MCNAPI ::std::pair<::bgfx::TextureFormat::Enum, bool> getBgfxFormatAndSrgb(::mce::TextureFormat format);

MCNAPI uint toSamplerFlags(::dragon::TextureSamplerDescription const& textureSamplerDesc);

MCNAPI ::bgfx::TextureFormat::Enum toTextureFormat(::mce::TextureFormat textureFormat);

#if defined(LL_PLAT_C)
MCNAPI bool applyUniformsAndTextures(
    ::dragon::materials::definition::ShaderPipeline                pipeline,
    ::dragon::mesh::VertexBufferResourceManager&                   vbManager,
    ::dragon::mesh::IndexBufferResourceManager&                    ibManager,
    ::dragon::framerenderer::drawcommands::GraphicsCommandContext& target,
    ::dragon::frameobject::components::MaterialFilter const&       materialFilter,
    ::dragon::materials::MaterialUniformOverrides const*           overrides
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool applyUniformsAndTextures(
    ::dragon::materials::definition::ShaderPipeline const          pipeline,
    ::dragon::mesh::VertexBufferResourceManager&                   vbManager,
    ::dragon::mesh::IndexBufferResourceManager&                    ibManager,
    ::dragon::framerenderer::drawcommands::GraphicsCommandContext& target,
    ::dragon::frameobject::components::MaterialFilter const&       materialFilter,
    ::dragon::materials::MaterialUniformOverrides const*           overrides
);
#endif

MCNAPI ::std::optional<::bgfx::VertexDecl> translateFormat(::dragon::mesh::VertexFormat const& format);

#if defined(LL_PLAT_A)
MCNAPI ushort toBufferUsageFlags(::dragon::BufferUsage const& bindFlags);

MCNAPI ::glm::mat4x4 convertProjectionMatrixToStandardClipSpace(
    ::bgfx::RendererType::Enum const rendererType,
    ::glm::mat4x4 const&             projectionMatrix
);

MCNAPI ::dragon::rendering::ClipSpaceDepthMode getClipSpaceDepthMode(::bgfx::RendererType::Enum const rendererType);

MCNAPI ::dragon::rendering::ClipSpaceOrigin getClipSpaceOrigin(::bgfx::RendererType::Enum const rendererType);

MCNAPI bool treatsClipSpaceLikeGL(::bgfx::RendererType::Enum const rendererType);

MCNAPI ::bgfx::Memory const* wrapAndTrackMemoryToBgfx(
    ::gsl::span<uchar const> const                                data,
    ::std::shared_ptr<::dragon::memory::BufferSource::UseTracker> useTracker
);

MCNAPI ::bgfx::Memory const* wrapMemoryToBgfx(::gsl::span<uchar const> const data);

MCNAPI ::std::string getChipsetVendorName();

MCNAPI uint getPlatformComputeMaxThreadGroupLimit();

MCNAPI ::dragon::platform::RenderAPI getRenderAPI(::bgfx::RendererType::Enum bgfxType);

MCNAPI ::bgfx::RendererType::Enum toRendererType(::dragon::platform::RenderAPI renderAPI);

MCNAPI uint64 translateBlendMode(::dragon::materials::definition::BlendMode const& mode);

MCNAPI uint64 translateCullMode(::dragon::rendering::CullMode const& cullMode);

MCNAPI uint64 translateDepthState(::dragon::rendering::ComparisonFunction const& comparisonFunction);

MCNAPI uint64 translatePrimitiveType(::dragon::rendering::PrimitiveType const& primitiveType);

MCNAPI uint64 translateWriteMasks(::dragon::rendering::ColorWriteMask const& colorWriteMask, bool const writeDepth);

MCNAPI uint toTextureUsageFlags(::dragon::TextureUsage const& usageFlags);

MCNAPI uint toTextureUsageFlags(::mce::TextureFormat const& textureFormat);

MCNAPI ::bgfx::UniformType::Enum toUniformType(::dragon::materials::UniformType const type);

MCNAPI ::bgfx::Attrib::Enum
attribFromSemanticDescription(::dragon::materials::definition::SemanticDescription const& desc);
#endif
// NOLINTEND

} // namespace dragon::bgfximpl
