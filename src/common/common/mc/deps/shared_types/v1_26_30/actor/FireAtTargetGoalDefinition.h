#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/actor/ProjectileAnchor.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_30 {

struct FireAtTargetGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // FireAtTargetGoalDefinition inner types declare
    // clang-format off
    struct ProjectileAnchorProxy;
    // clang-format on

    // FireAtTargetGoalDefinition inner types define
    struct ProjectileAnchorProxy {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::ProjectileAnchor mAnchor;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ProjectileAnchorProxy() = default;

        explicit ProjectileAnchorProxy(::SharedTypes::Legacy::ProjectileAnchor);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData                                   mFilters;
    ::SharedTypes::FloatRange                                                  mAttackRange;
    float                                                                      mAttackCooldownInSeconds;
    float                                                                      mPreShootDelayInSeconds;
    float                                                                      mPostShootDelayInSeconds;
    float                                                                      mMaxHeadRotationX;
    float                                                                      mMaxHeadRotationY;
    float                                                                      mRangedFOV;
    ::std::string                                                              mProjectileDefinition;
    ::SharedTypes::v1_26_30::FireAtTargetGoalDefinition::ProjectileAnchorProxy mOwnerAnchorProxy;
    ::Vec3                                                                     mOwnerOffset;
    ::SharedTypes::v1_26_30::FireAtTargetGoalDefinition::ProjectileAnchorProxy mTargetAnchorProxy;
    ::Vec3                                                                     mTargetOffset;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FireAtTargetGoalDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
