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
    // special member functions without symbols
    // NOLINTBEGIN
    Face() = default;
    // NOLINTEND
};

} // namespace BlockGeometry
