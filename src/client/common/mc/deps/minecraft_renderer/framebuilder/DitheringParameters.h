#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

struct DitheringParameters {
public:
    // DitheringParameters inner types declare
    // clang-format off
    struct Parameters;
    // clang-format on

    // DitheringParameters inner types define
    enum class Type : int {
        Actor        = 0,
        MeshFallback = 1,
        RenderChunk  = 2,
    };

    struct Parameters {};
};

} // namespace mce::framebuilder
