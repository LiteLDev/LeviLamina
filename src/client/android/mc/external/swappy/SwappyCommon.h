#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace swappy {

class SwappyCommon {
public:
    // SwappyCommon inner types declare
    // clang-format off
    class FrameDuration;
    class FrameDurations;
    struct SwapHandlers;
    struct TimingSettings;
    struct SwappyTracerCallbacks;
    // clang-format on

    // SwappyCommon inner types define
    enum class PipelineMode : int {
        Off = 0,
        On  = 1,
    };

    class FrameDuration {};

    class FrameDurations {};

    struct SwapHandlers {};

    struct TimingSettings {};

    template <typename... T0>
    struct Tracer {};

    struct SwappyTracerCallbacks {};
};

} // namespace swappy
