#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Font;
class ScreenContext;
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
namespace mce::framebuilder { class FrameBuilder; }
struct NameTagRenderObject;
struct ViewRenderData;
// clang-format on

namespace LevelNameTagRenderer {

// functions
// NOLINTBEGIN
MCNAPI void _insertNametagBackground(
    ::ScreenContext&                   screenContext,
    ::mce::framebuilder::FrameBuilder& frameBuilder,
    ::mce::Mesh const&                 mesh,
    ::mce::MaterialPtr const&          materialPtr
);

MCNAPI void renderText(
    ::ScreenContext&             screenContext,
    ::ViewRenderData const&      viewData,
    ::NameTagRenderObject const& tagData,
    ::Font&                      font,
    ::mce::Mesh const&           nameplateBackgroundMesh
);
// NOLINTEND

} // namespace LevelNameTagRenderer
