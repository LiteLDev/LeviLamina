#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_50 {

struct ThrowableItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    float mLaunchPowerScale;
    float mMaxLaunchPower;
    float mMinDrawDuration;
    float mMaxDrawDuration;
    bool  mDoSwingAnimation;
    bool  mScalePowerByDrawDuration;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_50
