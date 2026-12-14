#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SoundListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk6f6077;
    ::ll::UntypedStorage<4, 12> mUnk480545;
    ::ll::UntypedStorage<4, 12> mUnkeab718;
    ::ll::UntypedStorage<4, 12> mUnk7a2262;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SoundListener& operator=(SoundListener const&);
    SoundListener();
#endif
    // NOLINTEND
};
