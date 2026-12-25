#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct BiomeData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string label;
    int           id;
    int           dimension;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~BiomeData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
