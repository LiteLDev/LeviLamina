#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct DeathTickingComponent;
struct MobAnimationComponent;
struct MobHurtTimeComponent;
struct MobWalkAnimationComponent;
// clang-format on

struct BuiltInMobComponents {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::DeathTickingComponent*>     mDeathTickingComponent;
    ::gsl::not_null<::MobAnimationComponent*>     mMobAnimationComponent;
    ::gsl::not_null<::MobHurtTimeComponent*>      mMobHurtTimeComponent;
    ::gsl::not_null<::MobWalkAnimationComponent*> mWalkAnimationComponent;
    // NOLINTEND
};
