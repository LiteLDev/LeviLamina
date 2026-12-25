#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SpecialCameraModeEvent {
public:
    // SpecialCameraModeEvent inner types define
    enum class SpecialCameraMode : int {
        Invalid      = 0,
        TripodCamera = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SpecialCameraModeEvent::SpecialCameraMode mMode;
    bool                                        mEnable;
    // NOLINTEND
};
