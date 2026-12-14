#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_20::JigsawStructureSet {

struct Structure {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mStructure;
    uchar                                          mWeight;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::JigsawStructureSet
