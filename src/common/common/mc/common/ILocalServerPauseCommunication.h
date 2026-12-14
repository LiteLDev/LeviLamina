#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ILocalServerPauseCommunication {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ILocalServerPauseCommunication() = default;

    virtual bool requestInGamePause(bool status) = 0;
#endif
    // NOLINTEND
};
