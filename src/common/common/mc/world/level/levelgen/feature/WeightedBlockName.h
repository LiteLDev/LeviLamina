#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

struct WeightedBlockName {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const& mBlockName;
    int const             mWeight;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedBlockName(::HashedString const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedBlockName& operator=(WeightedBlockName const&);
    WeightedBlockName();
    // NOLINTEND
};
