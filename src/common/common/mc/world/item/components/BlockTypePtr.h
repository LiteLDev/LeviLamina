#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockType;
// clang-format on

class BlockTypePtr : public ::ll::IndirectReturn<BlockTypePtr> {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockType const* mBlockType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockTypePtr() = default;

    explicit BlockTypePtr(::BlockType const*);
    // NOLINTEND
};
