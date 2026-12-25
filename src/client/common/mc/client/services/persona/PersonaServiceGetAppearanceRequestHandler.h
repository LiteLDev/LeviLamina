#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona {

#if defined(LL_PLAT_C)
class PersonaServiceGetAppearanceRequestHandler : public ::ll::UntypedStorage<8, 344>
#else
class alignas(16) PersonaServiceGetAppearanceRequestHandler : public ::ll::UntypedStorage<8, 280>
#endif
{
};

} // namespace persona
