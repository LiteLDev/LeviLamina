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
#if !defined(LL_PLAT_A)
    MCNAPI ::std::optional<uchar> find(::std::string_view str) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<uchar> find(::std::string_view const str) const;
#endif
    // NOLINTEND
};

} // namespace Facing
