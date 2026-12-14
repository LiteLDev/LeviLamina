#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/dimension/DimensionType.h"

struct ActorDimensionTransferRequest {
public:
    // ActorDimensionTransferRequest inner types define
    enum class TargetPolicy : int {
        LegacyAuto    = 0,
        ForceExplicit = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DimensionType                               mFromId;
    ::DimensionType                               mToId;
    ::std::optional<::Vec3>                       mExplicitTarget;
    ::ActorDimensionTransferRequest::TargetPolicy mTargetPolicy;
    // NOLINTEND
};
