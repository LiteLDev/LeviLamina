#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SyncedPhotoView {
public:
    // SyncedPhotoView inner types define
    enum class PhotoStatus : int {
        None    = 0,
        Pending = 1,
        Loaded  = 2,
    };
};
