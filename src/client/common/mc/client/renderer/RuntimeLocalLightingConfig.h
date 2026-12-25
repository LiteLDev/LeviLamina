#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class RuntimeLocalLightingConfig : public ::Bedrock::EnableNonOwnerReferences {
public:
    // RuntimeLocalLightingConfig inner types declare
    // clang-format off
    struct BlockLightingData;
    // clang-format on

    // RuntimeLocalLightingConfig inner types define
    enum class LightSourceType : uchar {
        StaticLight = 0,
        PointLight  = 1,
    };

    struct BlockLightingData {};
};
