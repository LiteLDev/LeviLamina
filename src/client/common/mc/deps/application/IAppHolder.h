#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class IAppHolder {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual bool createApp() = 0;
#endif
    // NOLINTEND
};

} // namespace Bedrock
