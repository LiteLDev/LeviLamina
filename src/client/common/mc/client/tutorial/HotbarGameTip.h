#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class HotbarGameTip : public ::ll::UntypedStorage<8, 88>
#else
class alignas(8) HotbarGameTip : public ::ll::UntypedStorage<4, 84>
#endif
{
};
