#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Facing {

class StringMap {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::std::pair<::std::string_view, uchar>, 6> mArray;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<uchar> find(::std::string_view str) const;
    // NOLINTEND
};

} // namespace Facing
