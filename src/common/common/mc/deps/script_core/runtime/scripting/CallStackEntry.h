#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct CallStackEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcbbc3b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1e998d;
    ::ll::UntypedStorage<4, 4>                     mUnk4e741c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CallStackEntry(::Scripting::CallStackEntry const&);
#endif

    MCNAPI ~CallStackEntry();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CallStackEntry& operator=(CallStackEntry const&);
    CallStackEntry();
#endif

#if defined(LL_PLAT_A)
    CallStackEntry& operator=(CallStackEntry const&);
    CallStackEntry();
    CallStackEntry(CallStackEntry const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::CallStackEntry FromBacktrace(::std::string_view backtrace);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::CallStackEntry const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
