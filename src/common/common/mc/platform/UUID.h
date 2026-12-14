#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class UUID {
public:
    // member variables
    // NOLINTBEGIN
    uint64 Data[2];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCAPI)::std::string asString() const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getLeastSignificantBits() const;

    MCNAPI uint64 getMostSignificantBits() const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool operator<(::mce::UUID const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UUID() = default;

    UUID(uint64, uint64);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canParse(::std::string_view in);
#endif

    MCAPI static ::mce::UUID fromString(::std::string_view in);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::UUID& EMPTY();

#if !defined(LL_PLAT_A)
    MCNAPI static uint64& STRING_LENGTH();
#endif
    // NOLINTEND
};

} // namespace mce
