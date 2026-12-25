#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct CachedResourcesWatermarks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk28b262;
    ::ll::UntypedStorage<4, 4> mUnkf69b00;
    ::ll::UntypedStorage<4, 4> mUnkd53f77;
    ::ll::UntypedStorage<4, 4> mUnkc85400;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CachedResourcesWatermarks() = default;

    CachedResourcesWatermarks(uint, uint, uint, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CachedResourcesWatermarks& operator=(CachedResourcesWatermarks const&);
    // NOLINTEND
};

} // namespace cohtml
