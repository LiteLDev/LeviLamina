#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct DepthStencilTexture {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk643b35;
    ::ll::UntypedStorage<4, 4> mUnk4abe29;
    ::ll::UntypedStorage<4, 4> mUnk4545e5;
    ::ll::UntypedStorage<1, 1> mUnkc42630;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DepthStencilTexture& operator=(DepthStencilTexture const&);
    DepthStencilTexture();
#endif
    // NOLINTEND
};

} // namespace renoir
