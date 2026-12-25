#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelChunk;
// clang-format on

namespace LevelChunkTicking {

struct TickingLevelChunk {
public:
    static constexpr std::size_t page_size = 1024;

public:
    // member variables
    // NOLINTBEGIN
    ::LevelChunk* mChunk;
    // NOLINTEND
};

} // namespace LevelChunkTicking
