#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelCullerNoneAsync : public ::ll::UntypedStorage<8, 256>,
                             public ::std::enable_shared_from_this<::LevelCullerNoneAsync> {
public:
    // LevelCullerNoneAsync inner types declare
    // clang-format off
    struct CullingContext;
    struct ManhattanQueueEntry;
    // clang-format on

    // LevelCullerNoneAsync inner types define
    struct CullingContext {};

    struct ManhattanQueueEntry {};
};
