#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl::internal_stacktrace {

// functions
// NOLINTBEGIN
MCNAPI int DefaultStackUnwinder(
    void**      pcs,
    uint64*     frames,
    int*        sizes,
    int         depth,
    int         skip,
    void const* uc,
    int*        min_dropped_frames
);

MCNAPI void FixUpStack(void**, uint64*, int*, uint64, uint64&);

MCNAPI int GetStackFrames(void** result, uint64* frames, int* sizes, int max_depth, int skip_count);

MCNAPI int GetStackFramesWithContext(
    void**      result,
    uint64*     frames,
    int*        sizes,
    int         max_depth,
    int         skip_count,
    void const* uc,
    int*        min_dropped_frames
);

MCNAPI bool ShouldFixUpStack();
// NOLINTEND

} // namespace absl::internal_stacktrace
