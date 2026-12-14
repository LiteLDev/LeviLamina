#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Pos;
// clang-format on

struct SubChunkLightIndex {
public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            uint mSubChunkBlockY : 4;
            uint mChunkIndexY    : 2;
            uint mSubChunkBlockZ : 4;
            uint mChunkIndexZ    : 2;
            uint mSubChunkBlockX : 4;
            uint mChunkIndexX    : 2;
            uint mPad            : 8;
        };
        struct {
            uint mToDoIndex : 18;
            uint mPad2      : 14;
        };
        uint mData;
    };
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkLightIndex() = default;

    explicit SubChunkLightIndex(::Pos const&);

    SubChunkLightIndex(::SubChunkLightIndex const&) = default;

    explicit SubChunkLightIndex(uint);

    ::SubChunkLightIndex& operator=(::SubChunkLightIndex const&) = default;
    // NOLINTEND
};
