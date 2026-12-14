#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace DebugInfoUtility {

struct DiffNode {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk45f722;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk71d3c6;
    ::ll::UntypedStorage<8, 24>                    mUnk8fb733;
    ::ll::UntypedStorage<8, 8>                     mUnk6a82bc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiffNode& operator=(DiffNode const&);
    DiffNode();
#endif
    // NOLINTEND
};

} // namespace DebugInfoUtility
