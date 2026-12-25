#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BiomeChunkState {
public:
    // member variables
    // NOLINTBEGIN
    uchar snowLevel;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BiomeChunkState(uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeChunkState();
    // NOLINTEND
};
