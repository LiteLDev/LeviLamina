#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CameraShakeTypeQueue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkcdcaf3;
    ::ll::UntypedStorage<4, 4>  mUnk3313fc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getCombinedEventIntensity() const;

    MCNAPI float getShakeIntensity() const;

    MCNAPI bool queueShakeEvent(float intensity, float duration);

    MCNAPI void setShakeIntensity(float intensity);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CameraShakeTypeQueue& operator=(CameraShakeTypeQueue const&);
    CameraShakeTypeQueue();
#endif
    // NOLINTEND
};
