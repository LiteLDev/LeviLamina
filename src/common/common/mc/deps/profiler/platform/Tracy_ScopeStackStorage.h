#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profile {

struct Tracy_ScopeStackStorage {
public:
    // Tracy_ScopeStackStorage inner types define
#if !defined(LL_PLAT_A)
    using TracyScopeZoneAlignProxy = uint64;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Tracy_ScopeStackStorage() = default;
    // NOLINTEND
};

} // namespace Bedrock::Profile
