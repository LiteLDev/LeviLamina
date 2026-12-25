#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

struct GetBiomeOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos const mBlockPos;
    bool const       mUseBlendingAttenuation;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GetBiomeOptions() = default;

    explicit GetBiomeOptions(::BlockPos const&);

    GetBiomeOptions(::BlockPos const&, bool);
    // NOLINTEND
};
