#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct WeightedRandomBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3e2889;
    ::ll::UntypedStorage<4, 4> mUnkfb1753;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedRandomBlock() = default;

    WeightedRandomBlock(::Block const*, int const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedRandomBlock& operator=(WeightedRandomBlock const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor
