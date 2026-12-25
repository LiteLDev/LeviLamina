#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

struct VisibilityNodeTrackingData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // VisibilityNodeTrackingData inner types declare
    // clang-format off
    struct VisibilityNodeData;
    // clang-format on

    // VisibilityNodeTrackingData inner types define
    enum class VisibiltiyNodeAlgorithmToUse : uchar {
        Default          = 0,
        ForceFloodFill   = 1,
        ForceGroundTruth = 2,
        Invalid          = 3,
    };

    struct VisibilityNodeData {};
};
