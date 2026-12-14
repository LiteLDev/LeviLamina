#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/poi/TypeId.h"

namespace SharedTypes::Brain {

struct PoiRef {
public:
    // member variables
    // NOLINTBEGIN
    ::DimensionType mDimensionID;
    ::BlockPos      mPosition;
    ::Poi::TypeId   mTypeId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PoiRef(::DimensionType, ::BlockPos, ::Poi::TypeId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PoiRef();
    // NOLINTEND
};

} // namespace SharedTypes::Brain
