#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct MineshaftData {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const& mLogBlock;
    ::Block const& mPlankBlock;
    ::Block const& mFenceBlock;
    float          roomChance;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MineshaftData(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MineshaftData& operator=(MineshaftData const&);
    MineshaftData();
    // NOLINTEND
};
