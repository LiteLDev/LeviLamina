#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/components/BiomeComponentBase.h"

class ClimateAttributes : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    float mTemperature;
    float mDownfall;
    float mSnowAccumulationMin;
    float mSnowAccumulationMax;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClimateAttributes() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
