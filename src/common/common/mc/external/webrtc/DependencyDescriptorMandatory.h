#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class DependencyDescriptorMandatory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk6cad30;
    ::ll::UntypedStorage<4, 4> mUnkea90a9;
    ::ll::UntypedStorage<1, 1> mUnk33276d;
    ::ll::UntypedStorage<1, 1> mUnk10f58c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DependencyDescriptorMandatory& operator=(DependencyDescriptorMandatory const&);
    DependencyDescriptorMandatory();
#endif
    // NOLINTEND
};

} // namespace webrtc
