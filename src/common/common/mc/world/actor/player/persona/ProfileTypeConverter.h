#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/actor/player/persona/ProfileType.h"
#endif

namespace persona {

struct ProfileTypeConverter {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::persona::ProfileType getProfileTypeFromString(::std::string const& profileTypeStr);
#endif
    // NOLINTEND
};

} // namespace persona
