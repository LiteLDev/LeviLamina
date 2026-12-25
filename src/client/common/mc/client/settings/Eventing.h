#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IMinecraftEventing;
// clang-format on

namespace Settings {

class Eventing {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftEventing& mMinecraftEventing;
    ::IClientInstance&    mClient;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Eventing(::IMinecraftEventing& eventing, ::IClientInstance& client);
#endif

    MCNAPI void fireEventSetValidForAchievements(bool currentlyValidForAchievements);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Eventing(::IMinecraftEventing& eventing, ::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Eventing& operator=(Eventing const&);
    Eventing();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftEventing& eventing, ::IClientInstance& client);
#endif
    // NOLINTEND
};

} // namespace Settings
