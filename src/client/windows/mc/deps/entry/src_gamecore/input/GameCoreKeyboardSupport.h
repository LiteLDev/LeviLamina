#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameCoreKeyboardSupport {
public:
    // GameCoreKeyboardSupport inner types declare
    // clang-format off
    struct GameCoreKeyboardDevice;
    // clang-format on

    // GameCoreKeyboardSupport inner types define
    struct GameCoreKeyboardDevice : public ::ll::UntypedStorage<8, 16> {};
};
