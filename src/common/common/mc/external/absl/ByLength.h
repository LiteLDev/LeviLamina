#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class ByLength : public ::ll::IndirectReturn<ByLength> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk751bd8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ByLength(int64 length);

    MCNAPI ::std::string_view Find(::std::string_view text, uint64 pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ByLength(int64 length);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ByLength& operator=(ByLength const&);
    ByLength();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int64 length);
#endif
    // NOLINTEND
};

} // namespace absl
