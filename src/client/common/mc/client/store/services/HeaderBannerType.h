#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class HeaderBannerType : int {
    OnlyDuringSale   = 0,
    WhileTimerActive = 1,
    AlwaysOn         = 2,
};

}
