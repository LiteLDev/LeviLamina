#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/container/small_vector.h"
#endif

// auto generated forward declare list
// clang-format off
namespace dragon::streampacking { class FieldData; }
#if defined(LL_PLAT_A)
namespace dragon::streampacking { class StreamField; }
#endif
namespace dragon::streampacking { class StreamPackingPlan; }
namespace dragon::streampacking { struct PackedBuffers; }
namespace dragon::streampacking { struct StreamBindings; }
namespace dragon::streampacking::detail { class PerVertexGroup; }
// clang-format on

namespace dragon::streampacking::detail {

// functions
// NOLINTBEGIN
MCNAPI ::dragon::streampacking::PackedBuffers packImpl(
    ::dragon::streampacking::StreamPackingPlan const&           plan,
    ::std::initializer_list<::dragon::streampacking::FieldData> inputs,
    uint                                                        vertexCount,
    ::std::optional<::dragon::streampacking::StreamBindings>    relevantStreams
);

MCNAPI void
constrainPerVertexGroups(::std::vector<::dragon::streampacking::detail::PerVertexGroup>& groups, uint maxVertexStreams);

#if defined(LL_PLAT_A)
MCNAPI ushort computeDeclaredStride(::Bedrock::small_vector<::dragon::streampacking::StreamField, 12> const& fields);
#endif
// NOLINTEND

} // namespace dragon::streampacking::detail
