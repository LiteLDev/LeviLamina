#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona {

#if defined(LL_PLAT_C)
class PersonaServiceGetActiveAppearanceRequestHandler : public ::ll::UntypedStorage<8, 344>
#else
class alignas(16) PersonaServiceGetActiveAppearanceRequestHandler : public ::ll::UntypedStorage<8, 280>
#endif
{
public:
    // PersonaServiceGetActiveAppearanceRequestHandler inner types declare
    // clang-format off
    struct ProfileData;
    // clang-format on

    // PersonaServiceGetActiveAppearanceRequestHandler inner types define
    struct ProfileData {};
};

} // namespace persona
