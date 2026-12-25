#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/components/BiomeComponentBase.h"
#include "mc/world/level/biome/components/vanilla/VanillaBiomeTypes.h"

struct VanillaBiomeTypeAttributes : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::VanillaBiomeTypes mBiomeType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VanillaBiomeTypeAttributes() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
