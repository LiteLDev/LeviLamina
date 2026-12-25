#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
class RenderParams;
#if defined(LL_PLAT_A)
struct ExpressionQueries;
#endif
struct MolangScriptArg;
// clang-format on

namespace ClientMolangScriptExpressionQueryFunctions {

// functions
// NOLINTBEGIN
MCNAPI ::MolangScriptArg const&
getAverageFrameTime(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const& getBoneAABB(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getBoneOrigin(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getBoneRotation(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getCameraRotation(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getClientMaxRenderDistance(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getClientMemoryTier(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getEffectEmitterCount(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getEffectParticleCount(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getEntitiesRenderedThisFrame(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getEquippedItemIsAttachable(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getGraphicsModeIsAny(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getLastFrameTime(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getLastInputModeIsAny(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getMaximumFrameTime(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getMinimumFrameTime(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getRotationToCamera(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const& args);

MCNAPI ::MolangScriptArg const&
getTargetXRotation(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getTargetYRotation(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getTotalEmitterCount(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getTotalParticleCount(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

MCNAPI ::MolangScriptArg const&
getTouchOnlyAffectsHotbar(::RenderParams& renderParams, ::std::vector<::ExpressionNode> const&);

#if defined(LL_PLAT_A)
MCNAPI ::ExpressionQueries createQueries();
#endif
// NOLINTEND

} // namespace ClientMolangScriptExpressionQueryFunctions
