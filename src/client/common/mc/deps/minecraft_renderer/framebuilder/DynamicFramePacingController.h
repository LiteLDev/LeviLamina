#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

class DynamicFramePacingController {
public:
    // DynamicFramePacingController inner types declare
    // clang-format off
    class FrameTimeCache;
    // clang-format on

    // DynamicFramePacingController inner types define
    enum class BottleneckType : int {
        Cpu     = 0,
        Gpu     = 1,
        Unknown = 2,
    };

    class FrameTimeCache {};
};

} // namespace mce::framebuilder
