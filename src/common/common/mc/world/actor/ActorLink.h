#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorLinkType.h"

struct ActorLink {
public:
    // ActorLink inner types define
    using List = ::std::vector<::ActorLink>;

public:
    // member variables
    // NOLINTBEGIN
    ::ActorLinkType type;
    ::ActorUniqueID A;
    ::ActorUniqueID B;
    bool            mImmediate;
    bool            mPassengerInitiated;
    float           mVehicleAngularVelocity;
    // NOLINTEND
};
