#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/random/XoroshiroPositionalRandomFactory.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class DepthBasedBlockSupplier {
public:
    // member variables
    // NOLINTBEGIN
    ::XoroshiroPositionalRandomFactory const mRandomFactory;
    ::Block const*                           mBlock;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DepthBasedBlockSupplier(::XoroshiroPositionalRandomFactory, ::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DepthBasedBlockSupplier();
    // NOLINTEND
};
