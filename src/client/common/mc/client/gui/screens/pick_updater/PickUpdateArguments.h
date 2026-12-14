#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class HitResult;
class IBlockSource;
class Vec3;
// clang-format on

namespace PickUpdater {

struct PickUpdateArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                                                                   mPlayer;
    ::Actor const&                                                             mCameraActor;
    ::IBlockSource const&                                                      mBlockSource;
    float                                                                      mRange;
    float                                                                      mFrameAlpha;
    bool                                                                       mUseFreeformPickDirection;
    ::std::function<bool(float, ::Vec3&, ::Vec3&, ::HitResult&, ::HitResult&)> mUpdateFreeformPickDirection;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PickUpdateArguments& operator=(PickUpdateArguments const&);
    PickUpdateArguments();
#endif
    // NOLINTEND
};

} // namespace PickUpdater
