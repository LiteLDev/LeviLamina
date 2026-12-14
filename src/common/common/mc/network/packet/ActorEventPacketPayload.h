#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/world/actor/ActorEvent.h"

struct ActorEventPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID        mRuntimeId;
    ::ActorEvent            mEventId;
    int                     mData;
    ::std::optional<::Vec3> mFireAtPosition;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorEventPacketPayload() = default;

    ActorEventPacketPayload(::ActorRuntimeID, ::ActorEvent, int, ::std::optional<::Vec3> const&);
    // NOLINTEND
};
