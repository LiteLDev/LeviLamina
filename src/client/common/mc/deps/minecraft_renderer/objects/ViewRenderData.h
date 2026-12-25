#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

struct ViewRenderData {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3  mCameraPos;
    ::glm::vec3  mCameraTargetPos;
    ::mce::Color mFogColor;
    ::mce::Color mSkyColor;
    ::mce::Color mSkyZenithColor;
    ::mce::Color mSkyHorizonColor;
    ::mce::Color mSunriseColor;
    bool         mIsEndDimension;
    float        mFakeHDR;
    float        mMinParticleDistance;
    float        mRenderDistance;
    float        mSkyBrightnessScalar;
    bool         mCameraAboveClouds;
    bool         mCameraUnderLiquid;
    bool         mDrawClouds;
    bool         mDrawEntityEffects;
    bool         mDrawInsideCubes;
    bool         mDrawNameTags;
    bool         mDrawParticles;
    bool         mIsFancyRendering;
    bool         mDrawSky;
    bool         mDrawSkyObjects;
    bool         mDrawWeather;
    bool         mIsShadowPass;
    bool         mShowChunkMap;
    bool         mEnableDithering;
    // NOLINTEND
};
