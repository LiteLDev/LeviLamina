#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct BlockDifference {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* before;
    ::Block const* after;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockDifference(::Block const*, ::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockDifference();
    // NOLINTEND
};
