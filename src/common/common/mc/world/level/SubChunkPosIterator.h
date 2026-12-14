#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/SubChunkPos.h"

class SubChunkPosIterator {
public:
    // member variables
    // NOLINTBEGIN
    ::SubChunkPos const mMinCorner;
    ::SubChunkPos const mMaxCorner;
    ::SubChunkPos       mCurrentPos;
    bool                mDone;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkPosIterator(::SubChunkPos const&, ::SubChunkPos const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubChunkPosIterator();
    // NOLINTEND
};
