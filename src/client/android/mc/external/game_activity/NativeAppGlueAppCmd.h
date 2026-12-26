#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class NativeAppGlueAppCmd : schar {
    UnusedAppCmdInputChanged   = 0,
    AppCmdInitWindow           = 1,
    AppCmdTermWindow           = 2,
    AppCmdWindowResized        = 3,
    AppCmdWindowRedrawNeeded   = 4,
    AppCmdContentRectChanged   = 5,
    AppCmdSoftwareKbVisChanged = 6,
    AppCmdGainedFocus          = 7,
    AppCmdLostFocus            = 8,
    AppCmdConfigChanged        = 9,
    AppCmdLowMemory            = 10,
    AppCmdStart                = 11,
    AppCmdResume               = 12,
    AppCmdSaveState            = 13,
    AppCmdPause                = 14,
    AppCmdStop                 = 15,
    AppCmdDestroy              = 16,
    AppCmdWindowInsetsChanged  = 17,
    AppCmdEditorAction         = 18,
    AppCmdKeyEvent             = 19,
    AppCmdTouchEvent           = 20,
};
