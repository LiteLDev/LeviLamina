#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/levelgen/v2/JigsawSectionDataKey.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BoundingBox;
class StructurePoolElement;
namespace br::worldgen { struct JigsawJunction; }
// clang-format on

namespace br::worldgen {

class JigsawSectionData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::StructurePoolElement const*>                 mElements;
    ::std::vector<int>                                           mDepth;
    ::std::vector<int>                                           mGroundOffsets;
    ::std::vector<::Rotation>                                    mRotations;
    ::std::vector<::BlockPos>                                    mPositions;
    ::std::vector<::std::vector<::br::worldgen::JigsawJunction>> mJunctions;
    ::std::vector<::BoundingBox>                                 mBoundingBoxes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JigsawSectionData(::br::worldgen::JigsawSectionData const&);

    MCNAPI ~JigsawSectionData();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::worldgen::JigsawSectionDataKey push(
        ::StructurePoolElement const* element,
        int                           depth
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawSectionData& operator=(JigsawSectionData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::br::worldgen::JigsawSectionData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace br::worldgen
