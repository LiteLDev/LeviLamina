#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PFXGameSaveSyncState : uint {
    NotStarted           = 0,
    PreparingForDownload = 1,
    Downloading          = 2,
    PreparingForUpload   = 3,
    Uploading            = 4,
    SyncComplete         = 5,
};
