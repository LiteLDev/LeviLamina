#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace CameraSplineUtils { struct Spline3d; }
// clang-format on

namespace MinecraftCamera {

struct CameraAnimationStorageComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::CameraSplineUtils::Spline3d> mCurveOwner;
    ::ll::UntypedStorage<8, 32>                      mLayers;
    float                                            mDuration;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraAnimationStorageComponent() = default;
    // NOLINTEND
};

} // namespace MinecraftCamera
