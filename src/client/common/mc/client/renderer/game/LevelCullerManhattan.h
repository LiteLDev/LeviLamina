#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelCullerManhattan : public ::ll::UntypedStorage<8, 256>,
                             public ::std::enable_shared_from_this<::LevelCullerManhattan> {
public:
    // LevelCullerManhattan inner types declare
    // clang-format off
    struct CullingContext;
    struct ManhattanQueueEntry;
    // clang-format on

    // LevelCullerManhattan inner types define
    struct CullingContext {};

    struct ManhattanQueueEntry {};
};
