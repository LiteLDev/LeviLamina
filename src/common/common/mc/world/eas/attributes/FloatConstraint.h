#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

class FloatConstraint {
public:
    // FloatConstraint inner types define
#if !defined(LL_PLAT_A)
    using ValueType = float;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke14566;
    ::ll::UntypedStorage<4, 4> mUnke3cb6d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FloatConstraint(float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloatConstraint& operator=(FloatConstraint const&);
    FloatConstraint();
    // NOLINTEND
};

} // namespace EAS
