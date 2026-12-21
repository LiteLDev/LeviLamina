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

    MCNAPI ~RuntimeCondition();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RuntimeCondition& operator=(RuntimeCondition const&);
    RuntimeCondition();
    RuntimeCondition(RuntimeCondition const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
