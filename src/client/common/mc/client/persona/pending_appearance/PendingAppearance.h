#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona {

class PendingAppearance {
public:
    // PendingAppearance inner types define
    enum class Status : LL_PLATVAL_SC(uint, int){
        InitPending                 = 0,
        DownloadingPiecesInProgress = 1,
        LoadingPiecesInProgress     = 2,
        ReadyForCreation            = 3,
        ReadyForRemoval             = 4,
    };
};

} // namespace persona
