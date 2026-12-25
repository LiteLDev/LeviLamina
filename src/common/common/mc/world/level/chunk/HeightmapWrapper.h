#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Pos;
#endif
// clang-format on

class HeightmapWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<short> const* mData;
    short                       mMinY;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;

    MCNAPI short getHeightAt(::Pos const& p) const;

    MCNAPI short getMinimumY() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeightmapWrapper(::HeightmapWrapper const&) = default;

    HeightmapWrapper(::HeightmapWrapper&&) = default;

    HeightmapWrapper(::std::vector<short> const*, short);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeightmapWrapper& operator=(HeightmapWrapper const&);
    HeightmapWrapper();
    // NOLINTEND
};
