#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

struct GlobalConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk2e0ef9;
    ::ll::UntypedStorage<2, 2>  mUnka93877;
    ::ll::UntypedStorage<4, 4>  mUnkec52d5;
    ::ll::UntypedStorage<8, 32> mUnkf40339;
    ::ll::UntypedStorage<8, 32> mUnka2ff95;
    ::ll::UntypedStorage<8, 32> mUnk2b2115;
    ::ll::UntypedStorage<8, 32> mUnkb36988;
    ::ll::UntypedStorage<4, 4>  mUnkdc9a08;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GlobalConfiguration() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GlobalConfiguration& operator=(GlobalConfiguration const&);
#endif
    // NOLINTEND
};

} // namespace NetherNet
