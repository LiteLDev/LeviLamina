#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class DlcProgressState : LL_PLATVAL_SC(uint, int){
    FirstTick   = 0,
    PreDownload = 1,
    Downloading = 2,
    Importing   = 3,
    Complete    = 4,
    Failed      = 5,
    Canceled    = 6,
};
