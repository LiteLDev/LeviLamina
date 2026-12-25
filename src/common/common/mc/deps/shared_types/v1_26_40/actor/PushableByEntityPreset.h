#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/PushMode.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40 {

struct PushableByEntityPreset {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData mFilter;
    ::SharedTypes::PushMode                  mPushMode;
    bool                                     mRequireCollisionOverlap;
    float                                    mStrengthMultiplier;
    float                                    mMinDistance;
    float                                    mMaxDistance;
    float                                    mPushScaleSelf;
    float                                    mPushScaleOther;
    float                                    mKickSpeedScale;
    float                                    mMinKickSpeed;
    float                                    mMaxKickSpeed;
    float                                    mVerticalKickMultiplier;
    bool                                     mPlaySound;
    float                                    mPlaySoundCooldownInSeconds;
    float                                    mPlaySoundImpulseThreshold;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_26_40::PushableByEntityPreset const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
