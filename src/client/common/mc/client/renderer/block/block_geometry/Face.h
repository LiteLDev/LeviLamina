#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BlockGeometry {

struct Face {
public:
    // member variables
    // NOLINTBEGIN
    float         u0;
    float         v0;
    float         u1;
    float         v1;
    int           rotation;
    ::std::string texture;
    int           textureIndex;
    bool          enabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~Face();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Face() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BlockGeometry
