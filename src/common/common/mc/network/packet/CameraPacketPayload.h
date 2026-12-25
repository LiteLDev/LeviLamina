#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct CameraPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mCameraId;
    ::ActorUniqueID mTargetPlayerId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraPacketPayload() = default;

    CameraPacketPayload(::ActorUniqueID, ::ActorUniqueID);
    // NOLINTEND
};
