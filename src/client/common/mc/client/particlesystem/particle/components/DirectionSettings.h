#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionNode.h"

namespace ParticleSystem {

struct DirectionSettings {
public:
    // DirectionSettings inner types define
    enum class Mode : int {
        UseVelocity = 0,
        Custom      = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ParticleSystem::DirectionSettings::Mode mMode;
    ::ExpressionNode                          mCustomDirectionExpr[3];
    float                                     mMinSpeedThresholdSqr;
    // NOLINTEND
};

} // namespace ParticleSystem
