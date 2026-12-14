#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct RequestHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk70ec70;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk29a015;
    ::ll::UntypedStorage<1, 1>                     mUnk4de915;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~RequestHeader();
#endif

#if defined(LL_PLAT_A)
    MCNAPI RequestHeader(::CodeBuilder::RequestHeader const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RequestHeader& operator=(RequestHeader const&);
    RequestHeader();
    RequestHeader(RequestHeader const&);
#endif

#if defined(LL_PLAT_A)
    RequestHeader& operator=(RequestHeader const&);
    RequestHeader();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CodeBuilder::RequestHeader const&);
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

} // namespace CodeBuilder
