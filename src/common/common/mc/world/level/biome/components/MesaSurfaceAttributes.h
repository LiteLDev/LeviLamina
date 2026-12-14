#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/components/BiomeComponentBase.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct MesaSurfaceAttributes : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mClayMaterial;
    ::Block const* mHardClayMaterial;
    bool           mBrycePillars;
    bool           mHasForest;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MesaSurfaceAttributes() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
