#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

namespace PointLighting::UpdatePhases {

struct ScoreCompute {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3                             mCameraPos;
    ::glm::vec3                             mCameraForward;
    ::ll::UntypedStorage<4, 204>            mFrustumCuller;
    ::std::unordered_map<::BlockPos, float> mCurrentScores;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScoreCompute(::PointLighting::UpdatePhases::ScoreCompute&&);

    MCNAPI ~ScoreCompute();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScoreCompute& operator=(ScoreCompute const&);
    ScoreCompute();
    ScoreCompute(ScoreCompute const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PointLighting::UpdatePhases::ScoreCompute&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PointLighting::UpdatePhases
