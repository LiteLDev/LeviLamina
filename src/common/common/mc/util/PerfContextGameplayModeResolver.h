#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PerfContextGameplayModeResolver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk91ec98;
    ::ll::UntypedStorage<1, 1> mUnk8f08a7;
    ::ll::UntypedStorage<1, 1> mUnkcf6a78;
    ::ll::UntypedStorage<1, 1> mUnkcda7a2;
    ::ll::UntypedStorage<1, 1> mUnk9d281a;
    ::ll::UntypedStorage<1, 1> mUnke27fbd;
    ::ll::UntypedStorage<1, 1> mUnk4112a4;
    ::ll::UntypedStorage<1, 1> mUnk666f4b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PerfContextGameplayModeResolver() = default;

    ~PerfContextGameplayModeResolver() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PerfContextGameplayModeResolver& operator=(PerfContextGameplayModeResolver const&);
#endif
    // NOLINTEND
};
