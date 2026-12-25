#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0>
struct ReplayStateValueDiff {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk3f296d;
    ::ll::UntypedStorage<1, 1>  mUnk45e824;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReplayStateValueDiff& operator=(ReplayStateValueDiff const&);

    ReplayStateValueDiff();
#endif
    // NOLINTEND
};

template <>
struct ReplayStateValueDiff<schar> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk3f296d;
    ::ll::UntypedStorage<1, 1> mUnk45e824;
    // NOLINTEND
};
