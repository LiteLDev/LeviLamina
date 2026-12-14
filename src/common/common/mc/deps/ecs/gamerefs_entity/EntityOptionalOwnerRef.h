#pragma once

#include "mc/_HeaderOutputPredefine.h"

class EntityOptionalOwnerRef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcac06e;
    ::ll::UntypedStorage<8, 24> mUnk7b50a8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityOptionalOwnerRef() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityOptionalOwnerRef& operator=(EntityOptionalOwnerRef const&);
#endif
    // NOLINTEND
};
