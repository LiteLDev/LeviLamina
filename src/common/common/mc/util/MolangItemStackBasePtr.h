#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStackBase;
// clang-format on

struct MolangItemStackBasePtr : public ::ll::IndirectReturn<MolangItemStackBasePtr> {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackBase* mItemStackBasePtr;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangItemStackBasePtr(::ItemStackBase*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangItemStackBasePtr();
    // NOLINTEND
};
