#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataDrivenRendererRegistry;
struct EntityMotionTrackingData;
struct FinalRenderingData;
struct RenderRequest;
struct UERFrameMetrics;
// clang-format on

namespace UniversalEntityRendererBatchBuilder {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::UERFrameMetrics> buildFinalRenderingData(
    ::DataDrivenRendererRegistry const& registry,
    ::std::vector<::RenderRequest>&&    requests,
    ::FinalRenderingData&               storage,
    bool                                forceLightingOn,
    ::EntityMotionTrackingData*         trackingData
);
// NOLINTEND

} // namespace UniversalEntityRendererBatchBuilder
