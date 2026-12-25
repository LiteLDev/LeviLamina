#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct alignas(8) CreateTextureCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk1a287b;
    ::ll::UntypedStorage<4, 52> mUnk657a18;
    ::ll::UntypedStorage<4, 4>  mUnka1a03c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreateTextureCmd& operator=(CreateTextureCmd const&);
    CreateTextureCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
