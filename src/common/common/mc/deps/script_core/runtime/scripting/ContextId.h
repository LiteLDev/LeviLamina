#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct ContextId {
public:
    // ContextId inner types define
#if !defined(LL_PLAT_A)
    using ContextIdValueType = uchar;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk93d34e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContextId() = default;

    explicit ContextId(uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextId& operator=(ContextId const&);
    // NOLINTEND
};

} // namespace Scripting
