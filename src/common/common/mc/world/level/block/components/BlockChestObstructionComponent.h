#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/ChestObstructionRule.h"

// auto generated forward declare list
// clang-format off
struct BlockChestObstructionDescription;
// clang-format on

struct BlockChestObstructionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ChestObstructionRule mChestObstructionRule;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockChestObstructionComponent() = default;

    explicit BlockChestObstructionComponent(::BlockChestObstructionDescription const&);
    // NOLINTEND
};
