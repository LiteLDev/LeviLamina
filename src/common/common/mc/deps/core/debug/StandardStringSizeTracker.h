#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct StandardStringSizeTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2c525a;
    ::ll::UntypedStorage<8, 8> mUnk393135;
    ::ll::UntypedStorage<8, 8> mUnkaeed51;
    ::ll::UntypedStorage<8, 8> mUnkc3f377;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StandardStringSizeTracker& operator=(StandardStringSizeTracker const&);
    StandardStringSizeTracker();
#endif
    // NOLINTEND
};

} // namespace Bedrock
