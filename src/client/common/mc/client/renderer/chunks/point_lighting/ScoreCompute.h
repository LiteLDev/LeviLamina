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
#if defined(LL_PLAT_A)
    MCNAPI ScoreCompute(::PointLighting::UpdatePhases::ScoreCompute&&);

    MCNAPI ~ScoreCompute();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScoreCompute& operator=(ScoreCompute const&);
    ScoreCompute();
    ScoreCompute(ScoreCompute const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PointLighting::UpdatePhases::ScoreCompute&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PointLighting::UpdatePhases
