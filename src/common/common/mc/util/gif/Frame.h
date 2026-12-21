#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace gif {

struct Frame {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk2365a5;
    ::ll::UntypedStorage<4, 4>  mUnk37d47b;
    ::ll::UntypedStorage<4, 4>  mUnkc04d83;
    ::ll::UntypedStorage<4, 4>  mUnk25b488;
    ::ll::UntypedStorage<4, 4>  mUnkefc1c2;
    ::ll::UntypedStorage<8, 24> mUnkba10d1;
    ::ll::UntypedStorage<8, 24> mUnk9f3053;
    ::ll::UntypedStorage<8, 8>  mUnk8917bf;
    ::ll::UntypedStorage<4, 4>  mUnkd742fa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI Frame(::gif::Frame const&);

    MCNAPI ~Frame();
#endif

#if defined(LL_PLAT_A)
    MCNAPI Frame(::gif::Frame&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Frame& operator=(Frame const&);
    Frame();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::gif::Frame const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gif::Frame&&);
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
