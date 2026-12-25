#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientInstanceCreateMinecraftArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1b462f;
    ::ll::UntypedStorage<8, 8> mUnk701543;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ClientInstanceCreateMinecraftArguments& operator=(ClientInstanceCreateMinecraftArguments const&);
    ClientInstanceCreateMinecraftArguments();
#endif
    // NOLINTEND
};
