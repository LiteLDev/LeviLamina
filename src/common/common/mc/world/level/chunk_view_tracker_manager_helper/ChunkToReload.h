#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkViewSource;
struct Bounds;
// clang-format on

namespace ChunkViewTrackerManagerHelper {

struct ChunkToReload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 48> mUnk87b8e7;
    ::ll::UntypedStorage<8, 16> mUnk90c276;
    ::ll::UntypedStorage<1, 1>  mUnk966956;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkToReload(::Bounds, ::std::shared_ptr<::ChunkViewSource>&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkToReload& operator=(ChunkToReload const&);
    ChunkToReload();
    // NOLINTEND
};

} // namespace ChunkViewTrackerManagerHelper
