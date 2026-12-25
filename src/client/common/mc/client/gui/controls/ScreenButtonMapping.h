#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ButtonMappingInputModeCondition.h"
#include "mc/client/gui/controls/ButtonMappingType.h"
#include "mc/client/gui/screens/ScreenEventScope.h"
#include "mc/deps/input/enums/ButtonState.h"

struct ScreenButtonMapping {
public:
    // member variables
    // NOLINTBEGIN
    uint                              fromButtonId;
    uint                              toButtonId;
    ::ButtonMappingType               type;
    ::ScreenEventScope                scope;
    ::ButtonState                     lastButtonState;
    bool                              buttonUpRightOfFirstRefusal;
    bool                              handleSelection;
    bool                              handleDeselection;
    bool                              alternateInputScope;
    bool                              consumeEvent;
    ::ButtonMappingInputModeCondition inputModeCondition;
    bool                              ignoreInputScope;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ScreenButtonMapping(
        uint,
        uint,
        ::ButtonMappingType,
        ::ScreenEventScope,
        ::ButtonState,
        bool,
        bool,
        bool,
        bool,
        bool,
        ::ButtonMappingInputModeCondition,
        bool
    );
#endif

#if defined(LL_PLAT_A)
    ScreenButtonMapping(
        uint,
        uint,
        ::ButtonMappingType,
        ::ScreenEventScope,
        ::ButtonState,
        bool,
        bool,
        bool,
        bool,
        bool,
        ::ButtonMappingInputModeCondition,
        bool const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenButtonMapping();
    // NOLINTEND
};
