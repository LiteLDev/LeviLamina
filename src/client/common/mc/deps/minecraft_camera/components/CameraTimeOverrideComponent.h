#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

class CameraTimeOverrideComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<float()> mGetDeltaTimeOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<float> getDeltaTimeOverride() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraTimeOverrideComponent();
    // NOLINTEND
};

} // namespace MinecraftCamera
