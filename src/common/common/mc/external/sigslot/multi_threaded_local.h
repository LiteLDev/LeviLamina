#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace sigslot {

class multi_threaded_local {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 40> mUnkd494e4;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 40> mUnked4723;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~multi_threaded_local();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    multi_threaded_local() = default;

    multi_threaded_local(::sigslot::multi_threaded_local const&) = default;

#if defined(LL_PLAT_A)
    ~multi_threaded_local() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    multi_threaded_local& operator=(multi_threaded_local const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace sigslot
