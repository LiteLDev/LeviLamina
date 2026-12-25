#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/vanilla_components/AABBShapeComponent.h"
#include "mc/deps/vanilla_components/StateVectorComponent.h"
#include "mc/entity/components/ActorRotationComponent.h"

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
