#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/AddClientData.h"
#include "mc/deps/input/ButtonEventData.h"
#include "mc/deps/input/ChangeUserData.h"
#include "mc/deps/input/ClearPointerLocationWithIdEventData.h"
#include "mc/deps/input/ConnectionStateData.h"
#include "mc/deps/input/ControlOptionEventData.h"
#include "mc/deps/input/DirectionEventData.h"
#include "mc/deps/input/NumberOfEnabledControlOptionsEventData.h"
#include "mc/deps/input/OverlappingControlsEventData.h"
#include "mc/deps/input/PointerLocationEventData.h"
#include "mc/deps/input/PointerLocationWithIdEventData.h"
#include "mc/deps/input/RawInputEventData.h"
#include "mc/deps/input/TextCharEventData.h"
#include "mc/deps/input/TouchPadTouchEventData.h"
#include "mc/deps/input/TurnEventData.h"
#include "mc/deps/input/VectorEventData.h"

union InputEventData {
public:
    // member variables
    // NOLINTBEGIN
    ::ButtonEventData                        button;
    ::PointerLocationEventData               pointerLocation;
    ::TextCharEventData                      textChar;
    ::DirectionEventData                     direction;
    ::TurnEventData                          turn;
    ::VectorEventData                        vector;
    ::RawInputEventData                      rawInput;
    ::ConnectionStateData                    newConnectionState;
    ::AddClientData                          addClient;
    ::ChangeUserData                         changeUser;
    ::PointerLocationWithIdEventData         pointerLocationWithId;
    ::ClearPointerLocationWithIdEventData    clearPointerLocationWithId;
    ::TouchPadTouchEventData                 touch;
    ::ControlOptionEventData                 controlOption;
    ::NumberOfEnabledControlOptionsEventData numberOfEnabledControlOptions;
    ::OverlappingControlsEventData           overlappingControls;
    // NOLINTEND
};
