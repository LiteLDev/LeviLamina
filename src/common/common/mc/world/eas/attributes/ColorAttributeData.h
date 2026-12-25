#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct ColorAttributeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnk3ec7eb;
    ::ll::UntypedStorage<4, 4>  mUnkbdb0a3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ColorAttributeData& operator=(ColorAttributeData const&);
    ColorAttributeData();
#endif
    // NOLINTEND
};

} // namespace EAS
