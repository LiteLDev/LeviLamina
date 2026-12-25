#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/surface/ISurfaceBuilder.h"

namespace BiomeSurfaceSystem {

struct SurfaceBuilderParamsResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<uchar, 256>                                   mSurfaceBiomeIndices;
    ::std::vector<::ISurfaceBuilder::SurfaceBuilderParameters> mSurfaceBuilderParams;
    bool                                                       mAnythingUsesDepthValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SurfaceBuilderParamsResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace BiomeSurfaceSystem
