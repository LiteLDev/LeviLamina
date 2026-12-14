#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/AbilitiesIndex.h"

namespace PlayerCapabilities {

struct IPlayerData {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IPlayerData() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPlayerData();
#endif

    virtual bool isAbilityEnabled(::AbilitiesIndex ability) const = 0;

    virtual bool isTeacher() const = 0;

    virtual bool isOperator() const = 0;

    virtual bool isExternalPlayerCommunicationAllowed() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PlayerCapabilities
