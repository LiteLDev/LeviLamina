#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class RealmsWorldEditorFetchState : int {
    Unknown  = 0,
    Idle     = 1,
    Fetching = 2,
};

}
