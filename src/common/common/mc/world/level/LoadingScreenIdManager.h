#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct LoadingScreenId;
#endif
// clang-format on

class LoadingScreenIdManager : public ::ll::IndirectReturn<LoadingScreenIdManager> {
public:
    // member variables
    // NOLINTBEGIN
    uint mLastLoadingScreenId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::LoadingScreenId getNextLoadingScreenId();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LoadingScreenIdManager() = default;

    ~LoadingScreenIdManager() = default;
    // NOLINTEND
};
