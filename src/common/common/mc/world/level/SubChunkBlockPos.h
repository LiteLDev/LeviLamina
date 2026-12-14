#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkBlockPos;
// clang-format on

class SubChunkBlockPos : public ::ll::IndirectReturn<SubChunkBlockPos> {
public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            uchar x;
            uchar y;
            uchar z;
        };
        uint packed;
    };
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkBlockPos() = default;

    explicit SubChunkBlockPos(::ChunkBlockPos const&);

    explicit SubChunkBlockPos(uchar);

    SubChunkBlockPos(uchar, uchar, uchar);
    // NOLINTEND
};
