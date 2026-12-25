#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SubpackInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb8cc71;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk50b23b;
    ::ll::UntypedStorage<1, 1>                     mUnka7638a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SubpackInfo(::SubpackInfo const&);
#endif

    MCNAPI ~SubpackInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SubpackInfo& operator=(SubpackInfo const&);
    SubpackInfo();
#endif

#if defined(LL_PLAT_A)
    SubpackInfo& operator=(SubpackInfo const&);
    SubpackInfo();
    SubpackInfo(SubpackInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SubpackInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
