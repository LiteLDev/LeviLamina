#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_camera/CameraInstruction.h"

struct CameraInstructionPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CameraInstruction mCameraInstruction;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraInstructionPacketPayload() = default;

    explicit CameraInstructionPacketPayload(::CameraInstruction const&);
    // NOLINTEND
};
