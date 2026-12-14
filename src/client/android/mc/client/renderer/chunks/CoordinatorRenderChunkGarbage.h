#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class IRenderChunkGarbage;
class RenderChunkPerformanceData;
// clang-format on

namespace CoordinatorRenderChunkGarbage {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::IRenderChunkGarbage> create(::WeakRef<::RenderChunkPerformanceData> performance);
// NOLINTEND

} // namespace CoordinatorRenderChunkGarbage
