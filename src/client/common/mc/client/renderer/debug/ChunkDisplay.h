#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class ChunkDisplay : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ChunkDisplay inner types define
    enum class ServerDataMode : uchar {
        Invalid    = 0,
        ChunkState = 1,
        SaveState  = 2,
        Timings    = 3,
    };
};
