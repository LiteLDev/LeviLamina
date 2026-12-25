#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#include "mc/world/level/biome/components/BiomeComponentBase.h"

class WorldGenClimateMappingAttributes : public ::BiomeComponentBase {
public:
    // WorldGenClimateMappingAttributes inner types declare
    // clang-format off
    struct WeightedTemperatureCategory;
    // clang-format on

    // WorldGenClimateMappingAttributes inner types define
    struct WeightedTemperatureCategory {
    public:
        // member variables
        // NOLINTBEGIN
        ::BiomeTemperatureCategory mTemperature;
        uint                       mWeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::WorldGenClimateMappingAttributes::WeightedTemperatureCategory> mClimateMappings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldGenClimateMappingAttributes() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
