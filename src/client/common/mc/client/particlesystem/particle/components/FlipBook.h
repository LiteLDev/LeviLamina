#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/util/molang/ExpressionNode.h"

namespace ParticleSystem {

struct FlipBook {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::ExpressionNode, 2> mBaseUV;
    ::Vec2                            mSizeUV;
    ::Vec2                            mStepUV;
    float                             mFPS;
    ::ExpressionNode                  mMaxFrame;
    bool                              mStretchToLifetime;
    bool                              mLoop;
    // NOLINTEND
};

} // namespace ParticleSystem
