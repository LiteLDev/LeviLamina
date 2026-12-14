#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MolangEntityVariable.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
class AnimationValueCurveKeyFrame;
class HashedString;
// clang-format on

class StateAnimationVariable {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangEntityVariable                       mVariableName;
    ::ExpressionNode                             mInput;
    ::std::vector<::AnimationValueCurveKeyFrame> mKeyFrames;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StateAnimationVariable(::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StateAnimationVariable();
    // NOLINTEND
};
