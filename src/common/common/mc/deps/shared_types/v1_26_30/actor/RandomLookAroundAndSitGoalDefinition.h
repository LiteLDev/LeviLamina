#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_30/actor/RandomLookAroundGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30 {

struct RandomLookAroundAndSitGoalDefinition : public ::SharedTypes::v1_26_30::RandomLookAroundGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool mContinueSitting;
    bool mContinueIfLeashed;
    int  mMinLookCount;
    int  mMaxLookCount;
    int  mMinLookAroundTime;
    int  mMaxLookAroundTime;
    int  mRandomLookAroundCooldown;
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

} // namespace SharedTypes::v1_26_30
