#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

struct RenderPlayerVisionDescription {
public:
    // member variables
    // NOLINTBEGIN
    bool  mNightVisionEnabled;
    float mNightVisionScale;
    float mMobEffectFogLevel;
    float mSkyAmbientContribution;
    float mDarknessScale;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderPlayerVisionDescription(
        bool  nightVisionEnabled,
        float nightVisionScale,
        float mobEffectFogLevel,
        float skyAmbientContribution,
        float darknessScale
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderPlayerVisionDescription(
        bool  nightVisionEnabled,
        float nightVisionScale,
        float mobEffectFogLevel,
        float skyAmbientContribution,
        float darknessScale
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderPlayerVisionDescription();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        bool  nightVisionEnabled,
        float nightVisionScale,
        float mobEffectFogLevel,
        float skyAmbientContribution,
        float darknessScale
    );
#endif
    // NOLINTEND
};

} // namespace mce::framebuilder
