#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/frame_renderer/modules/FidelityFXPrecision.h"

namespace dragon::framerenderer::modules {

struct UpscalingParameters {
public:
    // UpscalingParameters inner types define
    enum class Mode : LL_PLATVAL_SC(uint, int){
        TAAU                = 0,
        Bilinear            = 1,
        FSR1                = 2,
        FSR1_Debug_Bilinear = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::dragon::framerenderer::modules::UpscalingParameters::Mode       mUpscalingMode;
    float                                                             mUpscalingFactor;
    bool                                                              mEnableDynamicResolution;
    bool                                                              mDynamicResolutionOverridden;
    float                                                             mDynamicResolutionOverride;
    float                                                             mMinUpscalingFactor;
    float                                                             mTargetFramerate;
    float                                                             mPixelScaling;
    float                                                             mSmoothingAlpha;
    float                                                             mFSRSharpness;
    ::dragon::framerenderer::modules::fidelityfx::FidelityFXPrecision mFSRPrecision;
    bool                                                              mEnableFSRSharpening;
    bool                                                              mUseFSRCompute;
    bool                                                              mEnableColorClipping;
    bool                                                              mEnableMotionVectorFiltering;
    ::glm::vec2                                                       mVarianceClippingBiasMinMax;
    // NOLINTEND
};

} // namespace dragon::framerenderer::modules
