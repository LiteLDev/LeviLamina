#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SoundInstanceProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk60e473;
    ::ll::UntypedStorage<8, 24> mUnkcd0d31;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SoundInstanceProperties();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SoundInstanceProperties& operator=(SoundInstanceProperties const&);
    SoundInstanceProperties();
#endif

#if defined(LL_PLAT_A)
    SoundInstanceProperties& operator=(SoundInstanceProperties const&);
    SoundInstanceProperties();
    SoundInstanceProperties(SoundInstanceProperties const&);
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
