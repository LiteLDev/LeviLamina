#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PFXGameSaveConflictUiResponse : uint {
    Cancel     = 0,
    TakeLocal  = 1,
    TakeRemote = 2,
};
