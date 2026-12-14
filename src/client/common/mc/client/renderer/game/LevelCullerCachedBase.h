#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelCullerCachedBase : public ::ll::UntypedStorage<8, 24> {
public:
    // LevelCullerCachedBase inner types declare
    // clang-format off
    struct ChangeElement;
    struct ResetCullingWorldDimensions;
    struct UpdateChunkData;
    // clang-format on

    // LevelCullerCachedBase inner types define
    enum class ChangeID : int {
        ResetCullingWorldDimensions = 0,
        ChangeValidArea             = 1,
        UpdateChunkData             = 2,
        Invalidate                  = 3,
    };

    struct ChangeElement {};

    struct ResetCullingWorldDimensions {};

    struct UpdateChunkData {};
};
