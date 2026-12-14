#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class NeighborChangeHistory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8bfa68;
    ::ll::UntypedStorage<8, 8> mUnk80a3de;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NeighborChangeHistory() = default;

    NeighborChangeHistory(::Block const*, ::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NeighborChangeHistory& operator=(NeighborChangeHistory const&);
    // NOLINTEND
};
