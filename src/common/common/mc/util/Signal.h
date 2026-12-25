#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Signal : public ::ll::IndirectReturn<Signal> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnka779e6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Signal& operator=(Signal const&);
    Signal();
#endif
    // NOLINTEND
};
