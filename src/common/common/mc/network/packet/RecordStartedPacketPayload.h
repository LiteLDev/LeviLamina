#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/ServerSoundHandle.h"
#include "mc/world/level/BlockPos.h"

struct RecordStartedPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos          mBlockPos;
    ::ServerSoundHandle mServerSoundHandle;
    // NOLINTEND
};
