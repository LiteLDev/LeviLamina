#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct ScreenInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkef46b8;
    ::ll::UntypedStorage<4, 4> mUnkd89de6;
    ::ll::UntypedStorage<4, 4> mUnke05e52;
    ::ll::UntypedStorage<4, 4> mUnk20566e;
    ::ll::UntypedStorage<4, 4> mUnk9c41bb;
    ::ll::UntypedStorage<4, 4> mUnk3f181e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenInfo() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ScreenInfo& operator=(ScreenInfo const&);
#endif
    // NOLINTEND
};

} // namespace cohtml
