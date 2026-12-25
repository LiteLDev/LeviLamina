#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/GamepadStick.h"

namespace OreUI {

struct GamepadInput {
public:
    // GamepadInput inner types declare
    // clang-format off
    struct ButtonEvent;
    struct StickEvent;
    struct TriggerEvent;
    // clang-format on

    // GamepadInput inner types define
    struct ButtonEvent {
    public:
        // member variables
        // NOLINTBEGIN
        int const  buttonId;
        bool const pressed;
        // NOLINTEND
    };

    struct StickEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::GamepadStick const stickId;
        float const                 x;
        float const                 y;
        // NOLINTEND
    };

    struct TriggerEvent {
    public:
        // member variables
        // NOLINTBEGIN
        int const   triggerId;
        float const magnitude;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::GamepadInput::ButtonEvent>  mButtonEvents;
    ::std::vector<::OreUI::GamepadInput::TriggerEvent> mTriggerEvents;
    ::std::vector<::OreUI::GamepadInput::StickEvent>   mStickEvents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GamepadInput();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
