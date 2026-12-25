#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct ConstantAttributeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 28> mUnk33ca91;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ConstantAttributeData& operator=(ConstantAttributeData const&);
    ConstantAttributeData();
#endif
    // NOLINTEND
};

} // namespace EAS
