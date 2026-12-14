#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Poi {

struct ChunkRelPos {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkbda12a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkRelPos() = default;

    explicit ChunkRelPos(ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkRelPos& operator=(ChunkRelPos const&);
    // NOLINTEND
};

} // namespace Poi
