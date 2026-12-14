#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class RectangleArea;
// clang-format on

struct TouchControlConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::RectangleArea()>                area;
    uint                                              turnInteractButtonId;
    uint                                              tapButtonId;
    uint                                              holdButtonId;
    uint                                              sprintButtonId;
    float                                             sensitivity;
    ::std::function<bool()>                           condition;
    ::std::function<::std::vector<::RectangleArea>()> inactiveAreas;
    ::std::function<bool()>                           isLeftHanded;
    ::std::function<bool()>                           moveStickVisible;
    ::std::function<bool()>                           altStickVisible;
    ::std::function<bool()>                           altStickEnabled;
    ::std::function<float()>                          thumbstickOpacity;
    ::std::function<bool()>                           staticJoystick;
    ::std::function<bool()>                           staticAltJoystick;
    ::std::function<::RectangleArea()>                defaultMoveStickArea;
    ::std::function<::RectangleArea()>                defaultAltStickArea;
    ::std::function<::RectangleArea()>                hotbarArea;
    ::std::function<bool()>                           defaultMoveStickVisible;
    ::std::function<bool()>                           defaultAltStickVisible;
    ::std::function<bool()>                           showActionButton;
    ::std::function<bool()>                           sprintOnMovement;
    ::std::function<bool()>                           isInputSprinting;
    ::std::function<float()>                          clientActivePointer;
    ::std::function<bool()>                           issInControlEditMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TouchControlConfig();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
