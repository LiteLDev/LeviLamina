#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AABBShapeComponent;
struct ActorRotationComponent;
struct StateVectorComponent;
// clang-format on

struct BuiltInActorComponents {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::StateVectorComponent*>   mStateVectorComponent;
    ::gsl::not_null<::AABBShapeComponent*>     mAABBShapeComponent;
    ::gsl::not_null<::ActorRotationComponent*> mActorRotationComponent;
    // NOLINTEND
};
