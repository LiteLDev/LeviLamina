#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace dragon::atlas { class DirtyTileRange; }
namespace dragon::atlas { class IAtlasHandle; }
namespace dragon::atlas { class IAtlasRenderOperations; }
namespace dragon::atlas { struct AtlasTileHandle; }
namespace dragon::framegraph { template <typename T0> class Declarator; }
namespace dragon::framegraph::dependency { struct GroupedInPhase; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindAccelerationStructure; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindFramebufferColor; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindFramebufferDepth; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindMaterialTexture; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindShaderBuffer; }
namespace dragon::framegraph::detail { struct ResourceInitialization; }
namespace dragon::framerenderer { class RenderContext; }
namespace dragon::framerenderer::modules::atlas { struct TileRenderParameters; }
namespace dragon::framerenderer::modules::atlas::details { struct AtlasRenderResult; }
namespace dragon::framerenderer::modules::atlas::details { struct TileRenderDetails; }
namespace dragon::materials { class MaterialUniformOverrides; }
// clang-format on

namespace dragon::framerenderer::modules::atlas::details {

// functions
// NOLINTBEGIN
MCNAPI ::dragon::framerenderer::modules::atlas::details::AtlasRenderResult _getTextureAndMakeBinds(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::atlas::IAtlasRenderOperations&                                  renderOps,
    ::dragon::atlas::IAtlasHandle const&                                      atlas,
    ::std::vector<::std::variant<
        ::dragon::framegraph::detail::ResourceInitialization,
        ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::GroupedInPhase>>&                   outBinds
);

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::dragon::framerenderer::modules::atlas::details::AtlasRenderResult> _renderAllDirtyAtlasesImpl(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::atlas::IAtlasRenderOperations&                                  renderOps,
    ::dragon::materials::MaterialUniformOverrides const&                      materialOverrides,
    ::brstd::function_ref<
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        ) const,
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        )> perTile
);

MCNAPI ::dragon::framerenderer::modules::atlas::details::AtlasRenderResult _renderDirtyTilesToAtlasWithCallback(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::atlas::IAtlasRenderOperations&                                  renderOps,
    ::dragon::atlas::IAtlasHandle&                                            atlas,
    ::dragon::materials::MaterialUniformOverrides const&                      materialOverrides,
    ::brstd::function_ref<
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        ) const,
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        )> perTile
);

MCNAPI ::dragon::framerenderer::modules::atlas::details::TileRenderDetails _setupAndClearTile(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::framerenderer::modules::atlas::TileRenderParameters const&      params,
    ::dragon::materials::MaterialUniformOverrides const&                      materialOverrides,
    ::gsl::span<::std::variant<
        ::dragon::framegraph::detail::ResourceInitialization,
        ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::GroupedInPhase> const>              binds
);

MCNAPI void forEachDirtyTile(
    ::dragon::atlas::DirtyTileRange&         dirtyTiles,
    ::dragon::atlas::IAtlasRenderOperations& renderOps,
    ::brstd::function_ref<
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&
        ) const,
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&
        )> callback
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::dragon::framerenderer::modules::atlas::details::AtlasRenderResult> _renderAllDirtyAtlasesImpl(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::atlas::IAtlasRenderOperations&                                  renderOps,
    ::dragon::materials::MaterialUniformOverrides const&                      materialOverrides,
    ::brstd::function_ref<
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        ) const,
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        )> perTile
);

MCNAPI ::dragon::framerenderer::modules::atlas::details::AtlasRenderResult _renderDirtyTilesToAtlasWithCallback(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::atlas::IAtlasRenderOperations&                                  renderOps,
    ::dragon::atlas::IAtlasHandle&                                            atlas,
    ::dragon::materials::MaterialUniformOverrides const&                      materialOverrides,
    ::brstd::function_ref<
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        ) const,
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&,
            ::dragon::framerenderer::modules::atlas::details::TileRenderDetails const&,
            ::gsl::span<::std::variant<
                ::dragon::framegraph::detail::ResourceInitialization,
                ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
                ::dragon::framegraph::dependency::GroupedInPhase> const>
        )> perTile
);

MCNAPI ::dragon::framerenderer::modules::atlas::details::TileRenderDetails _setupAndClearTile(
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>& decl,
    ::dragon::framerenderer::modules::atlas::TileRenderParameters const&      params,
    ::dragon::materials::MaterialUniformOverrides const&                      materialOverrides,
    ::gsl::span<::std::variant<
        ::dragon::framegraph::detail::ResourceInitialization,
        ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindFramebufferDepth<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindMaterialTexture<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindShaderBuffer<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::BindAccelerationStructure<::dragon::framerenderer::RenderContext>,
        ::dragon::framegraph::dependency::GroupedInPhase> const>              binds
);

MCNAPI void forEachDirtyTile(
    ::dragon::atlas::DirtyTileRange&         dirtyTiles,
    ::dragon::atlas::IAtlasRenderOperations& renderOps,
    ::brstd::function_ref<
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&
        ) const,
        void(
            ::dragon::atlas::AtlasTileHandle const&,
            ::dragon::framerenderer::modules::atlas::TileRenderParameters const&
        )> callback
);
#endif
// NOLINTEND

} // namespace dragon::framerenderer::modules::atlas::details
