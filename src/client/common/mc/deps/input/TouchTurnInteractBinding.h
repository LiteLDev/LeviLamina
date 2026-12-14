#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TouchTurnInteractBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string turnInteractButtonName;
    ::std::string tapButtonName;
    ::std::string holdButtonName;
    uint          areaBindingName;
    uint          conditionBindingName;
    ::std::string sprintButtonName;
    uint          leftHandedBindingName;
    uint          moveStickVisibleBindingName;
    uint          altStickVisibleBindingName;
    uint          thumbstickOpacityBindingName;
    uint          staticJoystickBindingName;
    uint          staticAltJoystickBindingName;
    uint          altStickEnabledBindingName;
    uint          defaultMoveStickAreaBindingName;
    uint          defaultAltStickAreaBindingName;
    uint          defaultMoveStickVisibleBindingName;
    uint          defaultAltStickVisibleBindingName;
    uint          showActionButtonBindingName;
    uint          sprintOnMovementBindingName;
    uint          isInControlEditorBindingName;
    bool          isUsingNewControls;
    float         sensitivity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TouchTurnInteractBinding(::TouchTurnInteractBinding const&);

    MCNAPI ~TouchTurnInteractBinding();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchTurnInteractBinding& operator=(TouchTurnInteractBinding const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::TouchTurnInteractBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
