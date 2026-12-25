#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameTip {
public:
    // GameTip inner types declare
    // clang-format off
    struct UIAnchors;
    // clang-format on

    // GameTip inner types define
    enum class ArrowAnchor : int {
        Left   = 0,
        Right  = 1,
        Middle = 2,
        Top    = 3,
        Bottom = 4,
        None   = 5,
    };

    enum class ArrowDirection : int {
        None  = 0,
        Left  = 1,
        Right = 2,
        Up    = 3,
        Down  = 4,
    };

    enum class Status : int {
        Inactive    = 0,
        Prioritized = 1,
        Ready       = 2,
        Displayed   = 3,
        Stopped     = 4,
        Finished    = 5,
    };

    struct UIAnchors {};
};
