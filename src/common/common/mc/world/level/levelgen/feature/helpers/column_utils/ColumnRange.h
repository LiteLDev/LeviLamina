#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ColumnUtils {

struct ColumnRange {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<int> start;
    ::std::optional<int> end;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ColumnRange() = default;

    ColumnRange(::std::optional<int>, ::std::optional<int>);
    // NOLINTEND
};

} // namespace ColumnUtils
