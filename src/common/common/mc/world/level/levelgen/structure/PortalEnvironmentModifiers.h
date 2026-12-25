#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PortalEnvironmentModifiers {
public:
    // member variables
    // NOLINTBEGIN
    bool  mIsInNether;
    bool  mIsUnderwater;
    bool  mIsPartiallyBuried;
    bool  mIsUnderground;
    bool  mIsCold;
    float mMossiness;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PortalEnvironmentModifiers() = default;

#if !defined(LL_PLAT_A)
    PortalEnvironmentModifiers(bool, bool, bool, bool, bool, float);
#endif

#if defined(LL_PLAT_A)
    PortalEnvironmentModifiers(bool const, bool const, bool const, bool const, bool const, float);
#endif
    // NOLINTEND
};
