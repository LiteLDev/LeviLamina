#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

enum class RenderRequestStatus : uchar {
    Immediate           = 0,
    FetchRequestPending = 1,
    RequestError        = 2,
};

}
