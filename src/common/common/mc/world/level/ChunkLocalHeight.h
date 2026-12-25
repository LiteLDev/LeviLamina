#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ChunkLocalHeight : public ::ll::IndirectReturn<ChunkLocalHeight> {
public:
    // member variables
    // NOLINTBEGIN
    short mVal;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkLocalHeight() = default;

    explicit constexpr ChunkLocalHeight(short val) : mVal(val) {}
    // NOLINTEND
};
