#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/frame_renderer/modules/FidelityFXPrecision.h"
#endif
#include "mc/external/render_dragon/frame_renderer/modules/UpscalingParameters.h"

namespace dragon::rendering {

class UpscalingData {
public:
    // member variables
    // NOLINTBEGIN
    ::dragon::framerenderer::modules::UpscalingParameters mUpscalingParameters;
    uint                                                  mCurrentJitterIdx;
    float                                                 mDynamicResolutionScale;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UpscalingData();

    MCNAPI float getDynamicResolutionScale() const;

    MCNAPI bool getEnableColorClipping() const;

    MCNAPI bool getEnableMotionVectorFiltering() const;

    MCNAPI ::dragon::framerenderer::modules::fidelityfx::FidelityFXPrecision getFSRPrecisionMode() const;

    MCNAPI bool getFSRSharpeningEnabled() const;

    MCNAPI float getFSRSharpness() const;

    MCNAPI float getMinDynamicResolutionScale() const;

    MCNAPI float getPixelScalingFactor() const;

    MCNAPI float getSmoothingAlpha() const;

    MCNAPI ::glm::vec2 const& getSubPixelJitterOffset() const;

    MCNAPI float getTargetFrameRate() const;

    MCNAPI float getUpscalingFactor() const;

    MCNAPI ::dragon::framerenderer::modules::UpscalingParameters::Mode const getUpscalingMode() const;

    MCNAPI ::glm::vec2 const& getVarianceClippingBiasMaxMin() const;

    MCNAPI bool isDynamicResolutionEnabled() const;

    MCNAPI bool isFSRComputeEnabled() const;

    MCNAPI bool isUpscalingEnabled() const;

    MCNAPI void setUpscalingParameters(::dragon::framerenderer::modules::UpscalingParameters const& params);

    MCNAPI void updateFrameTick(float dynamicResolutionScale);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UpscalingData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace dragon::rendering
