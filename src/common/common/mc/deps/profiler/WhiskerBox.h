#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profile::Whisker {

template <typename T0>
struct WhiskerBox {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk197bb7;
    ::ll::UntypedStorage<8, 8> mUnkbe3b87;
    ::ll::UntypedStorage<8, 8> mUnk59ba8b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WhiskerBox& operator=(WhiskerBox const&);

    WhiskerBox();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profile::Whisker
