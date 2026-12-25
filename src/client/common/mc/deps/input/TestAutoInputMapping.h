#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TestAutoInputBinding;
// clang-format on

struct TestAutoInputMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::TestAutoInputBinding> inputBindings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TestAutoInputMapping();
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
