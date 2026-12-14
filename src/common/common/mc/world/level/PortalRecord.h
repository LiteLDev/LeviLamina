#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

class PortalRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mBaseBlockPos;
    schar      mSpan;
    schar      mXInc;
    schar      mZInc;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PortalRecord(::BlockPos const&);

    PortalRecord(::BlockPos const&, int, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortalRecord();
    // NOLINTEND
};
