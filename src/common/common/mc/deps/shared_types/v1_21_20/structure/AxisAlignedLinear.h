#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/structure/Axis.h"

namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule {

struct AxisAlignedLinear {
public:
    // member variables
    // NOLINTBEGIN
    float                                                         mMinChance;
    float                                                         mMaxChance;
    int                                                           mMinDist;
    int                                                           mMaxDist;
    ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::Axis mAxis;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule
