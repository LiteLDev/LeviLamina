#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct BlockChange {
public:
    // member variables
    // NOLINTBEGIN
    int            mUpdateFlags;
    ::Block const* mOldBlock;
    ::Block const* mNewBlock;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockChange(int, ::Block const&, ::Block const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockChange();
    // NOLINTEND
};
