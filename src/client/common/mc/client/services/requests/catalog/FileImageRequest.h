#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class FileImageRequest : public ::ll::UntypedStorage<8, 296>
#else
class alignas(16) FileImageRequest : public ::ll::UntypedStorage<8, 264>
#endif
{
};
