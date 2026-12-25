#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/math/Vec4.h"
#include "mc/world/level/block/BrightnessPair.h"

namespace ParticleSystem {

struct CommonParticle {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                     mPosition;
    ::Vec3                     mVelocity;
    ::Vec3                     mDirection;
    float                      mRotation;
    float                      mRotationSpeed;
    ::Vec2                     mRenderSize;
    ::Vec2                     mUV[2];
    float                      mScale;
    ::mce::Color               mColor;
    ::BrightnessPair           mAmbientLighting;
    ::mce::Color               mLightColor;
    ::Vec3                     mPositionPrev;
    ::Vec3                     mVelocityPrev;
    ::Vec3                     mDirectionPrev;
    float                      mRotationPrev;
    bool                       mDynamicPreviousDataValid;
    ::Vec2                     mRenderSizePrev;
    float                      mScalePrev;
    ::mce::Color               mColorPrev;
    bool                       mHadFirstPrepare;
    ::Vec4                     mRandom;
    ::std::chrono::nanoseconds mParticleLifetime;
    ::std::chrono::nanoseconds mParticleAge;
    // NOLINTEND
};

} // namespace ParticleSystem
