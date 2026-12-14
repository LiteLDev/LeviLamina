#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::atlas {

#if defined(LL_PLAT_C)
class AtlasHandle
#else
class AtlasHandle : public ::ll::UntypedStorage<8, 8>
#endif
{
};

} // namespace dragon::atlas
