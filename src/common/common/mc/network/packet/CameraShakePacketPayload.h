#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_camera/CameraShakeAction.h"
#include "mc/deps/minecraft_camera/CameraShakeType.h"

struct CameraShakePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    float               mIntensity;
    float               mSeconds;
    ::CameraShakeType   mShakeType;
    ::CameraShakeAction mShakeAction;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraShakePacketPayload() = default;

    explicit CameraShakePacketPayload(::CameraShakeAction);

    CameraShakePacketPayload(float, float, ::CameraShakeType);
    // NOLINTEND
};
