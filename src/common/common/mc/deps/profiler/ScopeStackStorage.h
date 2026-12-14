#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profile {

class ScopeStackStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkf1fad5;
    ::ll::UntypedStorage<8, 8> mUnk6bfee7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopeStackStorage& operator=(ScopeStackStorage const&);
    ScopeStackStorage();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profile
