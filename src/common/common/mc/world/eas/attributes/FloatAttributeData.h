#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct FloatAttributeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk82369d;
    ::ll::UntypedStorage<4, 4> mUnk4e5021;
    ::ll::UntypedStorage<4, 8> mUnk2e1f41;
    ::ll::UntypedStorage<4, 8> mUnk3d505e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FloatAttributeData& operator=(FloatAttributeData const&);
    FloatAttributeData();
#endif
    // NOLINTEND
};

} // namespace EAS
