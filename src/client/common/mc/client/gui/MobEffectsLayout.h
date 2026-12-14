#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/RectangleArea.h"

// auto generated forward declare list
// clang-format off
class Config;
class IClientInstance;
struct EffectDisplayInfo;
// clang-format on

class MobEffectsLayout {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                 mClient;
    ::RectangleArea                    mTouchArea;
    ::std::vector<::EffectDisplayInfo> mEffectDisplays;
    int                                mLastEffectCount;
    int                                mIconStartY;
    int                                mIconStartX;
    int                                mIconSize;
    int                                mOffsetToStartingPositionY;
    int                                mOffsetToStartingPositionX;
    int                                mWidth;
    int                                mHeight;
    float                              mSafeZoneStartY;
    float                              mSafeZoneStartX;
    float                              mScreenHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MobEffectsLayout(::IClientInstance& client);

    MCNAPI void _updateAnimations();

    MCNAPI void _updatePositions();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::EffectDisplayInfo>& getEffectsDisplayInfo();

    MCNAPI ::RectangleArea const& getTouchArea() const;
#endif

    MCNAPI void onConfigChanged(::Config const& c);

    MCNAPI void setHeight(int val);

#if defined(LL_PLAT_A)
    MCNAPI void setOffsetToStartingPositionX(int val);

    MCNAPI void setOffsetToStartingPositionY(int val);
#endif

    MCNAPI void setWidth(int val);

#if defined(LL_PLAT_A)
    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobEffectsLayout& operator=(MobEffectsLayout const&);
    MobEffectsLayout();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IClientInstance& client);
    // NOLINTEND
};
