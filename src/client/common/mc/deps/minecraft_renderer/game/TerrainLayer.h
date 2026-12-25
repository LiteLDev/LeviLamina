#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TerrainLayer {
public:
    // TerrainLayer inner types define
    enum class Transparency : bool {
        None   = 0,
        Sorted = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64 const                       id;
    ::std::string_view const           name;
    ::TerrainLayer::Transparency const transparency;
    // NOLINTEND
};
