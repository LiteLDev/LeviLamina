#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class ReconnectController
#else
class ReconnectController : public ::ll::UntypedStorage<8, 8>
#endif
{
};
