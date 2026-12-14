#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackSettingValueAndDefault {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk696222;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk62f7fa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackSettingValueAndDefault();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSettingValueAndDefault& operator=(PackSettingValueAndDefault const&);
    PackSettingValueAndDefault();
    PackSettingValueAndDefault(PackSettingValueAndDefault const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
