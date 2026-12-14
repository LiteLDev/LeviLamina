#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct StreamSelector {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4>  mUnk234ec6;
    ::ll::UntypedStorage<8, 32> mUnk8e71d5;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit StreamSelector(::std::string const&);

    explicit StreamSelector(uint);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StreamSelector& operator=(StreamSelector const&);
    StreamSelector();
#endif

#if defined(LL_PLAT_A)
    StreamSelector();
#endif
    // NOLINTEND
};

} // namespace webrtc
