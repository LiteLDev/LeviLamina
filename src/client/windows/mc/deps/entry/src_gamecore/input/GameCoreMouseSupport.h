#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameCoreMouseSupport {
public:
    // GameCoreMouseSupport inner types declare
    // clang-format off
    struct GameCoreMouseDevice;
    // clang-format on

    // GameCoreMouseSupport inner types define
    struct GameCoreMouseDevice : public ::ll::UntypedStorage<8, 16> {};
};
