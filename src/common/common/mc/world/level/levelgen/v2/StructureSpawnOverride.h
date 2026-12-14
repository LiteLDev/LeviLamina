#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/StructureBoundingBoxType.h"

namespace br::worldgen {

struct StructureSpawnOverride {
public:
    // member variables
    // NOLINTBEGIN
    ::br::worldgen::StructureBoundingBoxType mBoundingBox;
    ::ll::UntypedStorage<8, 32>              mSpawnOverrides;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StructureSpawnOverride();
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

} // namespace br::worldgen
