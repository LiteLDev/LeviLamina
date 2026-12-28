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

    PortalEnvironmentModifiers(bool, bool, bool, bool, bool, float);
    // NOLINTEND
};
