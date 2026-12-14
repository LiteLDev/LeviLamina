#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Gameface {

class RequestResourceRange {
public:
    // RequestResourceRange inner types declare
    // clang-format off
    struct RangeInBytes;
    // clang-format on

    // RequestResourceRange inner types define
    struct RangeInBytes {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                  start;
        ::std::optional<uint64> end;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Gameface::RequestResourceRange::RangeInBytes mRangeInBytes;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RequestResourceRange(::Gameface::RequestResourceRange::RangeInBytes);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RequestResourceRange();
    // NOLINTEND
};

} // namespace Gameface
