#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cg::math { template <typename T0> struct Rect; }
namespace dragon::framegraph { template <typename T0> class Declarator; }
namespace dragon::framegraph::dependency { template <typename T0> struct BindFramebufferColor; }
namespace dragon::frameobject { struct IntraFrameAllocatorContainer; }
namespace dragon::framerenderer { class RenderContext; }
namespace dragon::framerenderer::modules::fidelityfx { struct FSR1Parameters; }
namespace dragon::framerenderer::modules::fidelityfx::fsr1 { struct FSRContext; }
// clang-format on

namespace dragon::framerenderer::modules::fidelityfx {

// functions
// NOLINTBEGIN
MCNAPI void FSR1Upscale(
    ::dragon::framerenderer::modules::fidelityfx::FSR1Parameters const&                             fsrParameters,
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&                       decl,
    ::dragon::frameobject::IntraFrameAllocatorContainer&                                            allocator,
    ::cg::math::Rect<ushort> const&                                                                 inputViewport,
    ::cg::math::Rect<ushort> const&                                                                 outputViewport,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor
);

MCNAPI void _issueFSR1Draw(
    ::dragon::framerenderer::modules::fidelityfx::FSR1Parameters const&                             fsrParameters,
    ::dragon::framerenderer::modules::fidelityfx::fsr1::FSRContext&&                                context,
    ::std::string const&                                                                            phaseName,
    ::dragon::framegraph::Declarator<::dragon::framerenderer::RenderContext>&                       decl,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& inColor,
    ::dragon::framegraph::dependency::BindFramebufferColor<::dragon::framerenderer::RenderContext>& outColor
);
// NOLINTEND

} // namespace dragon::framerenderer::modules::fidelityfx
