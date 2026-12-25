#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

struct PBRTextureDataDescription {
public:
    // PBRTextureDataDescription inner types define
    enum class NormalMode : int {
        None                = 0,
        NormalMap           = 1,
        HeightMap           = 2,
        HeightDifferentials = 3,
    };
};

} // namespace mce::framebuilder
