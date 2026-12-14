#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ChannelTransform_Float {
public:
    // member variables
    // NOLINTBEGIN
    float mXYZ[3];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ChannelTransform_Float(float);

    ChannelTransform_Float(float, float, float);

    ChannelTransform_Float(float, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChannelTransform_Float();
    // NOLINTEND
};
