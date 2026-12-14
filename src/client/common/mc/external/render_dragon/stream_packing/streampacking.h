#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/mesh/VertexField.h"
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/stream_packing/FieldGranularity.h"
#endif

// auto generated forward declare list
// clang-format off
namespace dragon::materials::definition { struct SemanticDescription; }
// clang-format on

namespace dragon::streampacking {

// functions
// NOLINTBEGIN
MCNAPI ::dragon::mesh::VertexField
vertexFieldFromSemanticDescription(::dragon::materials::definition::SemanticDescription const& desc);

#if defined(LL_PLAT_A)
MCNAPI uint
getElementCountFromGranularity(uint const vertexCount, ::dragon::streampacking::FieldGranularity const granularity);
#endif
// NOLINTEND

} // namespace dragon::streampacking
