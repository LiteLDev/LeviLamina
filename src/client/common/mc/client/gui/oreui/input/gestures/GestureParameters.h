#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/gestures/FlingGestureParameters.h"
#include "mc/client/gui/oreui/input/gestures/PanGestureParameters.h"
#include "mc/client/gui/oreui/input/gestures/TapGestureParameters.h"

namespace OreUI {

struct GestureParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::TapGestureParameters   tapParameters;
    ::OreUI::FlingGestureParameters flingParameters;
    ::OreUI::PanGestureParameters   panParameters;
    // NOLINTEND
};

} // namespace OreUI
