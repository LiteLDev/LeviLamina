#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class WorldPackImportContext : public ::ll::UntypedStorage<8, 408>
#else
class alignas(16) WorldPackImportContext : public ::ll::UntypedStorage<8, 312>
#endif
{
};
