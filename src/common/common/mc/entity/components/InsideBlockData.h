#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
// clang-format on

struct InsideBlockData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk9f0361;
    ::ll::UntypedStorage<8, 8>  mUnk2b2434;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InsideBlockData(::BlockPos const&, ::Block const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InsideBlockData& operator=(InsideBlockData const&);
    InsideBlockData();
    // NOLINTEND
};
