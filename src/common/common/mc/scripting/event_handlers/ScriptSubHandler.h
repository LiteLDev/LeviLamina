#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0>
struct ScriptSubHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7438c1;
    ::ll::UntypedStorage<8, 16> mUnkcc32e7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSubHandler& operator=(ScriptSubHandler const&);

    ScriptSubHandler();
#endif
    // NOLINTEND
};
