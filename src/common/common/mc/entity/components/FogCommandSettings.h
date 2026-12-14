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
#if defined(LL_PLAT_A)
    MCNAPI ~FogCommandSettings();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FogCommandSettings& operator=(FogCommandSettings const&);
    FogCommandSettings();
#endif

#if defined(LL_PLAT_A)
    FogCommandSettings& operator=(FogCommandSettings const&);
    FogCommandSettings();
    FogCommandSettings(FogCommandSettings const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
