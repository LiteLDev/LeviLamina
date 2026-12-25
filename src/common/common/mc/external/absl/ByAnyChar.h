#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class ByAnyChar {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9525e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ByAnyChar(::std::string_view sp);

    MCNAPI ::std::string_view Find(::std::string_view text, uint64 pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ByAnyChar(::std::string_view sp);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ByAnyChar& operator=(ByAnyChar const&);
    ByAnyChar();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view sp);
#endif
    // NOLINTEND
};

} // namespace absl
