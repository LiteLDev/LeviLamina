#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct TransitionAttributeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 28>                    mUnkea9405;
    ::ll::UntypedStorage<4, 28>                    mUnkf279b7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk41d3fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::EAS::TransitionAttributeData const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransitionAttributeData& operator=(TransitionAttributeData const&);
    TransitionAttributeData();
#endif
    // NOLINTEND
};

} // namespace EAS
