#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ChunkPerformanceTrackingUtil {

struct ScopedTimedSection {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopedTimedSection() = default;

    explicit ScopedTimedSection(::std::function<void(::std::chrono::nanoseconds const&)> timeCompleteCallback);
    // NOLINTEND
};

} // namespace ChunkPerformanceTrackingUtil
