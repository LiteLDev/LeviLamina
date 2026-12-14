#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Debug {

struct StackFrame {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8>  mUnk5472e0;
    ::ll::UntypedStorage<8, 48> mUnk6d1f29;
    ::ll::UntypedStorage<8, 40> mUnkf72b67;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StackFrame& operator=(StackFrame const&);
    StackFrame();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Debug
