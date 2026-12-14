#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct CreateTextureWithDataPtrCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3edbef;
    ::ll::UntypedStorage<4, 52> mUnk98ca94;
    ::ll::UntypedStorage<8, 8>  mUnk75c408;
    ::ll::UntypedStorage<4, 4>  mUnk631785;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreateTextureWithDataPtrCmd& operator=(CreateTextureWithDataPtrCmd const&);
    CreateTextureWithDataPtrCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
