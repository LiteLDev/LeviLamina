#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct CommonRenderingLibraryParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk6dfadf;
    ::ll::UntypedStorage<1, 1> mUnk6b96e5;
    ::ll::UntypedStorage<1, 1> mUnkffb31f;
    ::ll::UntypedStorage<4, 4> mUnk551011;
    ::ll::UntypedStorage<4, 4> mUnk977bbe;
    ::ll::UntypedStorage<4, 4> mUnk9eb3e7;
    ::ll::UntypedStorage<1, 1> mUnk6f6d67;
    ::ll::UntypedStorage<1, 1> mUnka8a44d;
    ::ll::UntypedStorage<4, 4> mUnk58fef9;
    ::ll::UntypedStorage<4, 4> mUnkf6a8e9;
    ::ll::UntypedStorage<8, 8> mUnkdee5ba;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommonRenderingLibraryParams() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CommonRenderingLibraryParams& operator=(CommonRenderingLibraryParams const&);
#endif
    // NOLINTEND
};

} // namespace renoir
