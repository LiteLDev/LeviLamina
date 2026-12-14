#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct MapInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4f9da9;
    ::ll::UntypedStorage<8, 8> mUnkc3f1d5;
    ::ll::UntypedStorage<8, 8> mUnk4ff7ae;
    ::ll::UntypedStorage<8, 8> mUnka0c603;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MapInfo& operator=(MapInfo const&);
    MapInfo();
#endif
    // NOLINTEND
};

} // namespace cohtml
