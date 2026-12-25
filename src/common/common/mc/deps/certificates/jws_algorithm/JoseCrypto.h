#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JwsAlgorithm {

struct JoseCrypto {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk5e5b70;
    ::ll::UntypedStorage<8, 16> mUnk162b8c;
    ::ll::UntypedStorage<4, 4>  mUnkb60acf;
    ::ll::UntypedStorage<4, 4>  mUnk800586;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JoseCrypto& operator=(JoseCrypto const&);
    JoseCrypto();
#endif
    // NOLINTEND
};

} // namespace JwsAlgorithm
