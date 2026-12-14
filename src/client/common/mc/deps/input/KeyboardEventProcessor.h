#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Input {

class KeyboardEventProcessor {
public:
    // KeyboardEventProcessor inner types define
    enum class InputOrigin : int {
        UNKNOWN  = 0,
        HARDWARE = 1,
        VIRTUAL  = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~KeyboardEventProcessor() = default;

    virtual void onKeyDown(int keyCode, ::Bedrock::Input::KeyboardEventProcessor::InputOrigin origin) = 0;

    virtual void onKeyUp(int keyCode) = 0;
    // NOLINTEND
};

} // namespace Bedrock::Input
