#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

namespace PointLighting::UpdatePhases {

class ScoreApply {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::BlockPos, float> mCurrentScores;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScoreApply(::std::unordered_map<::BlockPos, float>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScoreApply();
    // NOLINTEND
};

} // namespace PointLighting::UpdatePhases
