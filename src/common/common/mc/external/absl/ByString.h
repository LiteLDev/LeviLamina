#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class ByString {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka62f97;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ByString(::std::string_view sp);

    MCNAPI ::std::string_view Find(::std::string_view text, uint64 pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ByString(::std::string_view sp);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ByString& operator=(ByString const&);
    ByString();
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
