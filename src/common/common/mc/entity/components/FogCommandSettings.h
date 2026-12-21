#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FogCommandSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk549f40;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk532cc9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FogCommandSettings();

#if !defined(LL_PLAT_A)
    MCNAPI ::FogCommandSettings& operator=(::FogCommandSettings&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FogCommandSettings& operator=(FogCommandSettings const&);
    FogCommandSettings();
    FogCommandSettings(FogCommandSettings const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
