#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RequestChunkRadiusPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int   mChunkRadius;
    uchar mMaxChunkRadius;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RequestChunkRadiusPacketPayload() = default;

    explicit RequestChunkRadiusPacketPayload(int);

    RequestChunkRadiusPacketPayload(int, uchar);
    // NOLINTEND
};
