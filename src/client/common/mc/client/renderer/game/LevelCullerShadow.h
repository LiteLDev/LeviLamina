#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelCullerShadow : public ::ll::UntypedStorage<8, 256>,
                          public ::std::enable_shared_from_this<::LevelCullerShadow> {
public:
    // LevelCullerShadow inner types declare
    // clang-format off
    struct CullingContext;
    struct ShadowQueueEntry;
    // clang-format on

    // LevelCullerShadow inner types define
    struct CullingContext {};

    struct ShadowQueueEntry {};
};
