#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RtcEventLogParseStatus {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string error_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtcEventLogParseStatus(::std::string_view error, ::std::string_view file, int line);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtcEventLogParseStatus() = default;

#if !defined(LL_PLAT_A)
    RtcEventLogParseStatus(::std::string_view error, ::std::string_view file, int line);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view error, ::std::string_view file, int line);
#endif
    // NOLINTEND
};
