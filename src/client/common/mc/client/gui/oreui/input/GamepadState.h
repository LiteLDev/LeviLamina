#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/oreui/input/GamepadInput.h"
#endif

namespace OreUI {

class GamepadState {
public:
    // GamepadState inner types declare
    // clang-format off
    struct JoystickState;
    struct JoystickValues;
    // clang-format on

    // GamepadState inner types define
    struct JoystickState {
    public:
        // member variables
        // NOLINTBEGIN
        bool  movingUp;
        bool  movingRight;
        bool  movingDown;
        bool  movingLeft;
        float axes[2];
        // NOLINTEND
    };

    struct JoystickValues {
    public:
        // member variables
        // NOLINTBEGIN
        float leftStickX;
        float leftStickY;
        float rightStickX;
        float rightStickY;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::GamepadState::JoystickState mJoystickStates[2];
    ::std::array<bool, 40>               mCurrentButtonPressedStates;
    bool                                 mIsMovingDiagonally;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateJoysticks(::std::vector<::OreUI::GamepadInput::StickEvent> const& stickEvents);
#endif
    // NOLINTEND
};

} // namespace OreUI
