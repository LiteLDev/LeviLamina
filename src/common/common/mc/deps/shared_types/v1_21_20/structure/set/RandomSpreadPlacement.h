#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/structure/set/PlacementType.h"
#include "mc/deps/shared_types/v1_21_20/structure/set/SpreadType.h"

namespace SharedTypes::v1_21_20::JigsawStructureSet {

struct RandomSpreadPlacement {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::JigsawStructureSet::PlacementType mType;
    int                                                        mSalt;
    ushort                                                     mSeparation;
    ushort                                                     mSpacing;
    ::SharedTypes::v1_21_20::JigsawStructureSet::SpreadType    mSpreadType;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::JigsawStructureSet
