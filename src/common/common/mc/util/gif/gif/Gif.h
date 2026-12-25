#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace gif {

struct Gif {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk8641ab;
    ::ll::UntypedStorage<4, 4>  mUnk9e3613;
    ::ll::UntypedStorage<8, 24> mUnkdf998b;
    ::ll::UntypedStorage<8, 24> mUnke3c895;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~Gif();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::gif::Gif& operator=(::gif::Gif&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Gif& operator=(Gif const&);
    Gif();
#endif

#if !defined(LL_PLAT_S)
    Gif& operator=(Gif const&);
    Gif();
    Gif(Gif const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace gif
