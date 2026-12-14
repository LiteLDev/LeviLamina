#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/minecraft_camera/CameraShakeType.h"
#endif
#include "mc/entity/components/CameraShakeTypeQueue.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Random;
#endif
class SimplexNoise;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
// clang-format on

class CameraShakeComponent {
public:
    // CameraShakeComponent inner types define
    using ShakeQueueArray = ::std::array<::CameraShakeTypeQueue, 2>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::SimplexNoise>       xAxisNoise;
    ::std::unique_ptr<::SimplexNoise>       yAxisNoise;
    ::std::unique_ptr<::SimplexNoise>       zAxisNoise;
    double                                  mLastUpdatedTime;
    float                                   mNoiseTime;
    float                                   mDecayRate;
    ::std::array<::CameraShakeTypeQueue, 2> mShakeTypeQueues;
    bool                                    mWasShaking;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::CameraShakeType> getActiveShakeTypes() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getDecayRate() const;

    MCNAPI double getLastUpdateTime() const;

    MCNAPI float getNoiseTime() const;

    MCNAPI bool getQueuesAreEmpty() const;

    MCNAPI ::std::array<::CameraShakeTypeQueue, 2>& getShakeQueues();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Vec3
    getShakeVector(::CameraShakeType shakeType, float noiseMultiplier, float frequency, float amplitude) const;

    MCNAPI void initialize(::Random& random);

    MCNAPI bool queueShakeEvent(::CameraShakeType shakeType, float intensity, float duration);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setLastUpdateTime(double newSeconds);

    MCNAPI void setNoiseTime(float noiseTime);

    MCNAPI bool shouldShake() const;

    MCNAPI void updateShakeNoise(::Random& random);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~CameraShakeComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CameraShakeComponent& operator=(::CameraShakeComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CameraShakeComponent& operator=(CameraShakeComponent const&);
    CameraShakeComponent();
    CameraShakeComponent(CameraShakeComponent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float getMaxIntensity();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
