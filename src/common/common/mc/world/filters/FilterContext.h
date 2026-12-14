#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FilterContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkcec982;
    ::ll::UntypedStorage<8, 8>  mUnka70717;
    ::ll::UntypedStorage<8, 8>  mUnkb5c6ac;
    ::ll::UntypedStorage<8, 8>  mUnk15167f;
    ::ll::UntypedStorage<8, 8>  mUnk80b70f;
    ::ll::UntypedStorage<8, 8>  mUnk381005;
    ::ll::UntypedStorage<8, 8>  mUnk938b56;
    ::ll::UntypedStorage<4, 12> mUnk6648b6;
    ::ll::UntypedStorage<8, 8>  mUnk194a5d;
    ::ll::UntypedStorage<8, 8>  mUnkce47c1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FilterContext& operator=(FilterContext const&);
    FilterContext();
#endif
    // NOLINTEND
};
