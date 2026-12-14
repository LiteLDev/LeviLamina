#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_20_80 {

struct BezierChainNode {
public:
    // member variables
    // NOLINTBEGIN
    float mLeftValue;
    float mRightValue;
    float mLeftSlope;
    float mRightSlope;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BezierChainNode() = default;

    BezierChainNode(float, float, float, float);
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
