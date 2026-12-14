#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/CompoundType.h"
#include "mc/world/level/block/ElementType.h"

// auto generated forward declare list
// clang-format off
class ItemInstance;
// clang-format on

struct ChemistryIngredient {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 128> mUnk6f6132;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChemistryIngredient() = default;

    explicit ChemistryIngredient(::ItemInstance const&);

    ChemistryIngredient(::CompoundType, int);

    ChemistryIngredient(::ElementType, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChemistryIngredient& operator=(ChemistryIngredient const&);
    // NOLINTEND
};
