#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::RenderHelper {

#if defined(LL_PLAT_C)
class BoxPrimitive : public ::ll::UntypedStorage<8, 112>
#else
class alignas(8) BoxPrimitive : public ::ll::UntypedStorage<4, 108>
#endif
{
};

} // namespace Scripting::RenderHelper
