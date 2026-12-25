#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSMemoryUsage_helper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbf0865;
    ::ll::UntypedStorage<8, 8> mUnk36c3c2;
    ::ll::UntypedStorage<8, 8> mUnk1c264d;
    ::ll::UntypedStorage<8, 8> mUnka0c246;
    ::ll::UntypedStorage<8, 8> mUnk4b569f;
    ::ll::UntypedStorage<8, 8> mUnk23251e;
    ::ll::UntypedStorage<8, 8> mUnk447fe1;
    ::ll::UntypedStorage<8, 8> mUnk17bc43;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSMemoryUsage_helper& operator=(JSMemoryUsage_helper const&);
    JSMemoryUsage_helper();
#endif
    // NOLINTEND
};
