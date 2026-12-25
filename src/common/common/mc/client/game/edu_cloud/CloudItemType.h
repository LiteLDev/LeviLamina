#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EduCloud {

enum class CloudItemType : int {
#if !defined(LL_PLAT_S)
    MCWorld = 0,
#endif
};

} // namespace EduCloud
