#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct WeightedBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const& mBlock;
    int const      mWeight;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedBlock(::Block const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedBlock& operator=(WeightedBlock const&);
    WeightedBlock();
    // NOLINTEND
};
