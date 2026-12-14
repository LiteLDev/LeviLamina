#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct RuntimeCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk220394;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RuntimeCondition(::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI ~RuntimeCondition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RuntimeCondition& operator=(RuntimeCondition const&);
    RuntimeCondition();
#endif

#if defined(LL_PLAT_A)
    RuntimeCondition& operator=(RuntimeCondition const&);
    RuntimeCondition();
    RuntimeCondition(RuntimeCondition const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting
