#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Poi {

struct RegionId {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk9e2be8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RegionId() = default;

    explicit RegionId(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegionId& operator=(RegionId const&);
    // NOLINTEND
};

} // namespace Poi
