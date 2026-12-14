#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace openstl {

struct Vec3 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7e6aa8;
    ::ll::UntypedStorage<4, 4> mUnkf5d464;
    ::ll::UntypedStorage<4, 4> mUnkb4c7f9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Vec3& operator=(Vec3 const&);
    Vec3();
    // NOLINTEND
};

} // namespace openstl
