#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/LevelListCacheObserver.h"

class WorldTemplateLoader : public ::LevelListCacheObserver {
public:
    // WorldTemplateLoader inner types define
    enum class Error : int {
        Unspecified                 = 0,
        TemplateVersionIncompatible = 1,
    };

    enum class InternalState : int {
        CopyFilesRequested              = 0,
        CopyFilesCheckStorage           = 1,
        CopyFilesCheckStorageComplete   = 2,
        CopyFilesWaitingForConfirmation = 3,
        CopyFilesConfirmed              = 4,
        CopyFilesInProgress             = 5,
        CopyFilesDone                   = 6,
        CopyFilesCancelled              = 7,
        CopyFilesError                  = 8,
        CacheLevelRequested             = 9,
        CacheLevelInProgress            = 10,
        CacheLevelDone                  = 11,
        CacheLevelError                 = 12,
        FinalizeLevelRequested          = 13,
        FinalizeLevelInProgress         = 14,
        FinalizeLevelDone               = 15,
        FinalizeLevelError              = 16,
        Done                            = 17,
        Error                           = 18,
    };

    enum class State : int {
        InProgress = 0,
        Done       = 1,
        Error      = 2,
    };
};
