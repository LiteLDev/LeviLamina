#pragma once

#include "mc/_HeaderOutputPredefine.h"

class WorldTemplateProvider {
public:
    // WorldTemplateProvider inner types define
    enum class Result : int {
        Success            = 0,
        CopyFilesError     = 1,
        FinalizeLevelError = 2,
    };
};
