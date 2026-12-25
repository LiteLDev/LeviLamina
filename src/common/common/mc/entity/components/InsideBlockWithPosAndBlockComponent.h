#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0>
struct InsideBlockWithPosAndBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk2b7e56;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InsideBlockWithPosAndBlockComponent& operator=(InsideBlockWithPosAndBlockComponent const&);

    InsideBlockWithPosAndBlockComponent();
#endif
    // NOLINTEND
};
