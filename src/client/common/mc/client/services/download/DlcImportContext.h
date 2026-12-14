#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class DlcImportContext : public ::ll::UntypedStorage<8, 368>
#else
class alignas(16) DlcImportContext : public ::ll::UntypedStorage<8, 280>
#endif
{
};
