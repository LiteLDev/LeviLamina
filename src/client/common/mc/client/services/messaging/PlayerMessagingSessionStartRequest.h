#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class PlayerMessagingSessionStartRequest : public ::ll::UntypedStorage<8, 296>
#else
class alignas(16) PlayerMessagingSessionStartRequest : public ::ll::UntypedStorage<8, 248>
#endif
{
};
