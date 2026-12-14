#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemInstance;
// clang-format on

struct TemporaryItemCounter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 128> mUnk67936b;
    ::ll::UntypedStorage<4, 4>   mUnk8e3746;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TemporaryItemCounter() = default;

    TemporaryItemCounter(::ItemInstance const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TemporaryItemCounter& operator=(TemporaryItemCounter const&);
    // NOLINTEND
};
