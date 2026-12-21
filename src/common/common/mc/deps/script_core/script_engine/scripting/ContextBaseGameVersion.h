#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class ContextBaseGameVersion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2e3e54;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ContextBaseGameVersion();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContextBaseGameVersion(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContextBaseGameVersion& operator=(ContextBaseGameVersion const&);
    ContextBaseGameVersion();
    ContextBaseGameVersion(ContextBaseGameVersion const&);
#endif

#if defined(LL_PLAT_A)
    ContextBaseGameVersion& operator=(ContextBaseGameVersion const&);
    ContextBaseGameVersion();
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

} // namespace Scripting
