#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona {

#if defined(LL_PLAT_C)
class PersonaServiceSetAppearanceRequestHandler : public ::ll::UntypedStorage<8, 344>
#else
class alignas(16) PersonaServiceSetAppearanceRequestHandler : public ::ll::UntypedStorage<8, 280>
#endif
{
};

} // namespace persona
