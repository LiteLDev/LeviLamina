#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct StrictActorIDEntityContextPair;
// clang-format on

struct VehicleComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::StrictActorIDEntityContextPair> mPassengers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ~VehicleComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
