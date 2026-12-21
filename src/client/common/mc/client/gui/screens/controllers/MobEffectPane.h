#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MobEffectPane {
public:
    // member variables
    // NOLINTBEGIN
    int           mId;
    ::std::string mTime;
    ::std::string mName;
    bool          mIsAmbient;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MobEffectPane();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
