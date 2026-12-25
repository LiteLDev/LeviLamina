#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameCoreGamepadSupport {
public:
    // GameCoreGamepadSupport inner types declare
    // clang-format off
    struct GameCoreGamepadDevice;
    // clang-format on

    // GameCoreGamepadSupport inner types define
    struct GameCoreGamepadDevice : public ::ll::UntypedStorage<8, 16> {};
};
