#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/TargetGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_0 {

struct NearestAttackableTargetGoalDefinition : public ::SharedTypes::TargetGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool                      mReselectTargets;
    ::SharedTypes::FloatRange mAttackInterval;
    int                       mScanInterval;
    float                     mTargetSearchHeight;
    float                     mTargetInvisibleMultiplier;
    float                     mTargetSneakVisibilityMultiplier;
    bool                      mSetPersistent;
    float                     mTargetAcquisitionProbability;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    NearestAttackableTargetGoalDefinition();
#endif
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

} // namespace SharedTypes::v1_26_0
