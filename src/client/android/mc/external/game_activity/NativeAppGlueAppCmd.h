#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class NativeAppGlueAppCmd : schar {
    UNUSED_APP_CMD_INPUT_CHANGED    = 0,
    APP_CMD_INIT_WINDOW             = 1,
    APP_CMD_TERM_WINDOW             = 2,
    APP_CMD_WINDOW_RESIZED          = 3,
    APP_CMD_WINDOW_REDRAW_NEEDED    = 4,
    APP_CMD_CONTENT_RECT_CHANGED    = 5,
    APP_CMD_SOFTWARE_KB_VIS_CHANGED = 6,
    APP_CMD_GAINED_FOCUS            = 7,
    APP_CMD_LOST_FOCUS              = 8,
    APP_CMD_CONFIG_CHANGED          = 9,
    APP_CMD_LOW_MEMORY              = 10,
    APP_CMD_START                   = 11,
    APP_CMD_RESUME                  = 12,
    APP_CMD_SAVE_STATE              = 13,
    APP_CMD_PAUSE                   = 14,
    APP_CMD_STOP                    = 15,
    APP_CMD_DESTROY                 = 16,
    APP_CMD_WINDOW_INSETS_CHANGED   = 17,
    APP_CMD_EDITOR_ACTION           = 18,
    APP_CMD_KEY_EVENT               = 19,
    APP_CMD_TOUCH_EVENT             = 20,
};
