#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldTemplatePackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd340cc;
    ::ll::UntypedStorage<8, 8>  mUnk11f7ba;
    ::ll::UntypedStorage<8, 16> mUnkf96eee;
    ::ll::UntypedStorage<1, 1>  mUnkbd0afc;
    ::ll::UntypedStorage<1, 1>  mUnk75f34a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~WorldTemplatePackSourceOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldTemplatePackSourceOptions& operator=(WorldTemplatePackSourceOptions const&);
    WorldTemplatePackSourceOptions();
#endif

#if defined(LL_PLAT_A)
    WorldTemplatePackSourceOptions& operator=(WorldTemplatePackSourceOptions const&);
    WorldTemplatePackSourceOptions();
    WorldTemplatePackSourceOptions(WorldTemplatePackSourceOptions const&);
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
