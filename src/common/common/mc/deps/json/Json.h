#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Json {

// functions
// NOLINTBEGIN
MCNAPI ::std::string valueToQuotedString(char const* value);

MCNAPI ::std::string valueToString(double value);

MCNAPI ::std::string valueToString(int64 value);

MCNAPI ::std::string valueToString(uint64 value);

#if defined(LL_PLAT_A)
MCNAPI ::std::string valueToString(bool value);

MCNAPI ::std::string valueToString(int value);

MCNAPI ::std::string valueToString(uint value);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string& CP125_BOM();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& CP125_BOM();
#endif
// NOLINTEND

} // namespace Json

#if !defined(LL_PLAT_A)

namespace Json {

enum : int {
    UintToStringBufferSize = 25,
};

}

#endif
