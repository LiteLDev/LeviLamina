#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/BlockPlacementType.h"
#include "mc/world/level/levelgen/structure/PlacedConnectionBlock.h"

class StructureBlockPlacementInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::BlockPlacementType, ::PlacedConnectionBlock> mPlacementInfo;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureBlockPlacementInfo() = default;

    explicit StructureBlockPlacementInfo(::BlockPlacementType);

    explicit StructureBlockPlacementInfo(::PlacedConnectionBlock const&);
    // NOLINTEND
};
