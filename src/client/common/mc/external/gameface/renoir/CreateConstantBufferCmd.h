#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct alignas(8) CreateConstantBufferCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkfb2d23;
    ::ll::UntypedStorage<4, 4> mUnkc1b97d;
    ::ll::UntypedStorage<4, 4> mUnk4f2cc0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreateConstantBufferCmd& operator=(CreateConstantBufferCmd const&);
    CreateConstantBufferCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
