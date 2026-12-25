#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/materials/definition/ShaderPipeline.h"
#endif

// auto generated forward declare list
// clang-format off
namespace bgfx { struct RtLightInfo; }
namespace cg::math { template <typename T0> struct Rect; }
namespace dragon { class ResolvedMaterialResource; }
namespace dragon { struct ResolvedVertexBufferResource; }
namespace dragon::bgfximpl { struct GPUState; }
#if defined(LL_PLAT_A)
namespace dragon::frameobject::components { struct MaterialFilter; }
#endif
namespace dragon::frameobject::components { struct MeshFilter; }
namespace dragon::frameobject::components { struct Transform; }
namespace dragon::framerenderer { class CommandContext; }
#if defined(LL_PLAT_A)
namespace dragon::framerenderer::drawcommands { struct BlitCommandContext; }
namespace dragon::framerenderer::drawcommands { struct BlitTarget; }
#endif
namespace dragon::framerenderer::drawcommands { struct ComputeCommandContext; }
namespace dragon::framerenderer::drawcommands { struct DrawCommandContext; }
namespace dragon::framerenderer::drawcommands { struct GraphicsCommandContext; }
namespace dragon::framerenderer::drawcommands { struct TopLevelInstanceDescription; }
#if defined(LL_PLAT_A)
namespace dragon::materials { class MaterialUniformOverrides; }
#endif
namespace dragon::materials { class Pass; }
namespace dragon::materials { struct MaterialUniformName; }
namespace dragon::materials { struct PassProgramHandle; }
namespace dragon::rendering { class RayTracingFeatureConfiguration; }
namespace dragon::rendering { class RayTracingResources; }
#if defined(LL_PLAT_A)
namespace dragon::rendering { struct ScissorTestState; }
#endif
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace dragon::framerenderer::drawcommands {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI bool _submitInstanced(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort                                                     id,
    uint64                                                     instanceCount,
    ::dragon::materials::PassProgramHandle const&              program,
    int                                                        depth
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool _submitInstanced(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort const                                               id,
    uint64 const                                               instanceCount,
    ::dragon::materials::PassProgramHandle const&              program,
    int const                                                  depth
);
#endif

MCNAPI void applyState(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    ::cg::math::Rect<ushort> const&                            scissorRect,
    ::dragon::bgfximpl::GPUState const&                        state
);

MCNAPI bool bindMeshIndexBuffer(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    ::dragon::frameobject::components::MeshFilter const&       meshFilter
);

MCNAPI bool bindMeshVertexBuffer(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    ::dragon::frameobject::components::MeshFilter const&       meshFilter
);

MCNAPI void bindUniforms(::dragon::framerenderer::drawcommands::GraphicsCommandContext& commands);

#if defined(LL_PLAT_C)
MCNAPI bool dispatch(
    ::dragon::framerenderer::drawcommands::ComputeCommandContext& commands,
    ushort                                                        id,
    ::dragon::materials::Pass const&                              pass,
    ::glm::vec<3, uint> const&                                    threads
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool dispatch(
    ::dragon::framerenderer::drawcommands::ComputeCommandContext& commands,
    ushort const                                                  id,
    ::dragon::materials::Pass const&                              pass,
    ::glm::vec<3, uint> const&                                    threads
);
#endif

#if defined(LL_PLAT_C)
MCNAPI bool doAllRayTracing(
    ::dragon::framerenderer::drawcommands::ComputeCommandContext&           commands,
    ushort                                                                  _id,
    ::dragon::rendering::RayTracingFeatureConfiguration const&              rtConfig,
    ::dragon::rendering::RayTracingResources const&                         rtResources,
    ::mce::ServerResourcePointer<::dragon::ResolvedMaterialResource> const& material,
    ::gsl::span<::bgfx::RtLightInfo>                                        lights,
    ::gsl::span<uint>                                                       histgramBins,
    uint                                                                    _width,
    uint                                                                    _height
);
#endif

MCNAPI bool schedulePreBlasSkinning(
    ::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource>& preSkinBuffer,
    ::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource>& postSkinBuffer,
    uint                                                                  vertexCount,
    ::std::array<::glm::mat4x4, 8> const&                                 currentBones,
    ::std::string const&                                                  debugName
);

#if defined(LL_PLAT_C)
MCNAPI bool submit(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort                                                     id,
    ::dragon::frameobject::components::Transform const&        transform,
    ::dragon::materials::Pass const&                           pass,
    ::std::unordered_map<::std::string, ::std::string> const&  flags,
    int                                                        depth
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool submit(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort const                                               id,
    ::dragon::frameobject::components::Transform const&        transform,
    ::dragon::materials::Pass const&                           pass,
    ::std::unordered_map<::std::string, ::std::string> const&  flags,
    int const                                                  depth
);
#endif

#if defined(LL_PLAT_C)
MCNAPI bool submit(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort                                                     id,
    ::dragon::frameobject::components::Transform const&        transform,
    ::dragon::materials::Pass const&                           pass,
    int                                                        depth
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool submit(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort const                                               id,
    ::dragon::frameobject::components::Transform const&        transform,
    ::dragon::materials::Pass const&                           pass,
    int const                                                  depth
);
#endif

#if defined(LL_PLAT_C)
MCNAPI bool submit(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort                                                     id,
    ::glm::mat4x4 const&                                       transform,
    ::dragon::materials::Pass const&                           pass,
    ::std::unordered_map<::std::string, ::std::string> const&  flags,
    int                                                        depth
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool submit(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort const                                               id,
    ::glm::mat4x4 const&                                       transform,
    ::dragon::materials::Pass const&                           pass,
    ::std::unordered_map<::std::string, ::std::string> const&  flags,
    int const                                                  depth
);
#endif

#if defined(LL_PLAT_C)
MCNAPI bool submit(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort                                                     id,
    ::glm::mat4x4 const&                                       transform,
    ::dragon::materials::Pass const&                           pass,
    int                                                        depth
);

MCNAPI bool submitInstanced(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort                                                     id,
    ::gsl::span<::glm::mat4x4 const>                           transforms,
    ::dragon::materials::Pass const&                           pass,
    int                                                        depth
);

MCNAPI bool update(
    ::dragon::framerenderer::CommandContext&        commands,
    ::dragon::materials::MaterialUniformName const& name,
    ::gsl::span<::std::byte const> const&           data
);

MCNAPI bool update(
    ::dragon::framerenderer::CommandContext&                                                     commands,
    ::dragon::materials::MaterialUniformName const&                                              name,
    ::gsl::span<::dragon::framerenderer::drawcommands::TopLevelInstanceDescription const> const& tlasDescription
);
#endif

MCNAPI bool validateBind(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    ::dragon::frameobject::components::MeshFilter const&       meshFilter,
    ::dragon::materials::Pass const&                           pass
);

#if defined(LL_PLAT_A)
MCNAPI void applyState(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    ::cg::math::Rect<ushort> const&                            scissorRect,
    ::dragon::rendering::ScissorTestState const&               state
);

MCNAPI bool bindMesh(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    ::dragon::frameobject::components::MeshFilter const&       meshFilter
);

MCNAPI bool blit(
    ::dragon::framerenderer::drawcommands::BlitCommandContext& commands,
    ::dragon::framerenderer::drawcommands::BlitTarget const&   dst,
    ::dragon::framerenderer::drawcommands::BlitTarget const&   src
);

MCNAPI ::dragon::framerenderer::drawcommands::BlitCommandContext
createBlitContext(::dragon::framerenderer::CommandContext& commands);

MCNAPI ::dragon::framerenderer::drawcommands::ComputeCommandContext
createComputeContext(::dragon::framerenderer::CommandContext& commands);

MCNAPI ::dragon::framerenderer::drawcommands::DrawCommandContext
createDrawContext(::dragon::framerenderer::CommandContext& commands);

MCNAPI void debugMarker(::dragon::framerenderer::drawcommands::GraphicsCommandContext& commands, char const* name);

MCNAPI void discardState(::dragon::framerenderer::drawcommands::GraphicsCommandContext& commands);

MCNAPI bool dispatch(
    ::dragon::framerenderer::drawcommands::ComputeCommandContext& commands,
    ushort const                                                  id,
    ::dragon::materials::Pass const&                              pass,
    ::std::unordered_map<::std::string, ::std::string> const&     flags,
    ::glm::vec<3, uint> const&                                    threads
);

MCNAPI bool doAllRayTracing(
    ::dragon::framerenderer::drawcommands::ComputeCommandContext&           commands,
    ushort                                                                  _id,
    ::dragon::rendering::RayTracingFeatureConfiguration const&              rtConfig,
    ::dragon::rendering::RayTracingResources const&                         rtResources,
    ::mce::ServerResourcePointer<::dragon::ResolvedMaterialResource> const& material,
    ::gsl::span<::bgfx::RtLightInfo>                                        lights,
    ::gsl::span<uint>                                                       histgramBins,
    uint                                                                    _width,
    uint                                                                    _height
);

MCNAPI bool extractUniforms(
    ::dragon::framerenderer::drawcommands::GraphicsCommandContext& commands,
    ::dragon::materials::definition::ShaderPipeline const          pipeline,
    ::dragon::frameobject::components::MaterialFilter const&       materialFilter,
    ::dragon::materials::MaterialUniformOverrides const*           uniformOverrides
);

MCNAPI bool submitInstanced(
    ::dragon::framerenderer::drawcommands::DrawCommandContext& commands,
    bool                                                       preserveState,
    ushort const                                               id,
    ::gsl::span<::glm::mat4x4 const> const                     transforms,
    ::dragon::materials::Pass const&                           pass,
    int const                                                  depth
);

MCNAPI bool update(
    ::dragon::framerenderer::CommandContext&        commands,
    ::dragon::materials::MaterialUniformName const& name,
    ::gsl::span<::std::byte const> const&           data
);

MCNAPI bool update(
    ::dragon::framerenderer::CommandContext&                                                     commands,
    ::dragon::materials::MaterialUniformName const&                                              name,
    ::gsl::span<::dragon::framerenderer::drawcommands::TopLevelInstanceDescription const> const& tlasDescription
);
#endif
// NOLINTEND

} // namespace dragon::framerenderer::drawcommands
