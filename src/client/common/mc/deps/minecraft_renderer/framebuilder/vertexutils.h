#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials::definition { struct StageInputMap; }
namespace mce { struct VertexLayout; }
// clang-format on

namespace mce::framebuilder::bgfxbridge::vertexutils {

// functions
// NOLINTBEGIN
MCNAPI ::mce::VertexLayout
translateInputMapToVertexLayout(::dragon::materials::definition::StageInputMap const& stageInput, bool highPrecision);
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::vertexutils
