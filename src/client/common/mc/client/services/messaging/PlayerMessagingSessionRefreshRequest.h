#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class PlayerMessagingSessionRefreshRequest : public ::ll::UntypedStorage<8, 296>
#else
class alignas(16) PlayerMessagingSessionRefreshRequest : public ::ll::UntypedStorage<8, 248>
#endif
{
};
