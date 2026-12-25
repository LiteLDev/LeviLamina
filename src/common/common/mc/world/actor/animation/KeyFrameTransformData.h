#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChannelTransform;
class ChannelTransform_Float;
class ExpressionNode;
// clang-format on

class KeyFrameTransformData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ChannelTransform>       mChannelTransforms;
    ::std::vector<::ChannelTransform_Float> mChannelTransforms_Floats;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addChannelTransform(::ExpressionNode const& expression, int axisIndex);
    // NOLINTEND
};
