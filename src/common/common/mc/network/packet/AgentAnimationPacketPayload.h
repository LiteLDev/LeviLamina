#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/world/actor/agent/AgentAnimation.h"

struct AgentAnimationPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::AgentAnimation mAnim;
    ::ActorRuntimeID mRuntimeId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AgentAnimationPacketPayload() = default;

    AgentAnimationPacketPayload(::AgentAnimation, ::ActorRuntimeID);
    // NOLINTEND
};
