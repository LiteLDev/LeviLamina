#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/AnimationEventData.h"
#include "mc/client/gui/screens/ButtonScreenEventData.h"
#include "mc/client/gui/screens/ClipStateChangeEventData.h"
#include "mc/client/gui/screens/ClippedCollectionEventData.h"
#include "mc/client/gui/screens/ControllerDirectionEventData.h"
#include "mc/client/gui/screens/CustomRendererEventData.h"
#include "mc/client/gui/screens/FocusMoveScreenEventData.h"
#include "mc/client/gui/screens/HoverScreenEventData.h"
#include "mc/client/gui/screens/InputModeChangeScreenEventData.h"
#include "mc/client/gui/screens/LockedStateEventData.h"
#include "mc/client/gui/screens/PointerHeldScreenEventData.h"
#include "mc/client/gui/screens/PointerMoveScreenEventData.h"
#include "mc/client/gui/screens/RawInputScreenEventData.h"
#include "mc/client/gui/screens/ScrollDirectionEventData.h"
#include "mc/client/gui/screens/ScrollRequestScreenEventData.h"
#include "mc/client/gui/screens/SliderChangeEventData.h"
#include "mc/client/gui/screens/TextEditScreenEventData.h"
#include "mc/client/gui/screens/TextEditSelectedStateChangeEventData.h"
#include "mc/client/gui/screens/ToggleChangeEventData.h"

union ScreenEventData {
public:
    // member variables
    // NOLINTBEGIN
    ::ButtonScreenEventData                button;
    ::TextEditScreenEventData              textEdit;
    ::HoverScreenEventData                 hover;
    ::PointerMoveScreenEventData           pointerMove;
    ::PointerHeldScreenEventData           pointerHeld;
    ::FocusMoveScreenEventData             focusMove;
    ::InputModeChangeScreenEventData       inputMode;
    ::ScrollRequestScreenEventData         scrollRequest;
    ::ScrollDirectionEventData             scrollDirectionRequest;
    ::ToggleChangeEventData                toggle;
    ::ControllerDirectionEventData         controllerDirectionEventData;
    ::RawInputScreenEventData              rawInput;
    ::SliderChangeEventData                slider;
    ::AnimationEventData                   animEventData;
    ::LockedStateEventData                 locked;
    ::ClippedCollectionEventData           clippedCollection;
    ::ClipStateChangeEventData             clipStateChangeEventData;
    ::TextEditSelectedStateChangeEventData textEditSelectedStateChangeEventData;
    ::CustomRendererEventData              customRendererEventData;
    // NOLINTEND
};
