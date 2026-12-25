#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class DownloadBackupState : int {
    Idle                          = 0,
    DownloadRequested             = 1,
    FailedToCreateDownloadSession = 2,
    DownloadSessionCreated        = 3,
    PollingDownloadStatus         = 4,
    FailedPollingDownloadStatus   = 5,
    DownloadUrlReceived           = 6,
    DownloadingFromAzure          = 7,
    FailedDownloadingFromAzure    = 8,
    CompletedDownloadingFromAzure = 9,
    Importing                     = 10,
    FailedImporting               = 11,
};

}
