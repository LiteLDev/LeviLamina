#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class HashedString;
// clang-format on

class VanillaBlockTypeComponentAdder : public ::ll::IndirectReturn<VanillaBlockTypeComponentAdder> {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockType& mBlockType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit VanillaBlockTypeComponentAdder(::BlockType&);

    explicit VanillaBlockTypeComponentAdder(::HashedString const&);

    ~VanillaBlockTypeComponentAdder() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaBlockTypeComponentAdder& operator=(VanillaBlockTypeComponentAdder const&);
    VanillaBlockTypeComponentAdder();
    // NOLINTEND
};
