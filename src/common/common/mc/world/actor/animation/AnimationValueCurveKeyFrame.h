#pragma once

#include "mc/_HeaderOutputPredefine.h"

class AnimationValueCurveKeyFrame {
public:
    // member variables
    // NOLINTBEGIN
    float mInputValue;
    float mOutputValue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnimationValueCurveKeyFrame() = default;

    AnimationValueCurveKeyFrame(float, float);
    // NOLINTEND
};
