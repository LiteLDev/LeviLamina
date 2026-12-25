#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PushVectors {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk73c27f;
    ::ll::UntypedStorage<4, 12> mUnka5ebf6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PushVectors& operator=(PushVectors const&);
    PushVectors();
#endif
    // NOLINTEND
};
