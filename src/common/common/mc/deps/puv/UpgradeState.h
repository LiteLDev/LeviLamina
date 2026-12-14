#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Puv::internal {

struct UpgradeState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk53d80f;
    ::ll::UntypedStorage<8, 64>                    mUnk4f4a71;
    ::ll::UntypedStorage<8, 8>                     mUnkfb49c6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkc0f904;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkb1263b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~UpgradeState();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UpgradeState& operator=(UpgradeState const&);
    UpgradeState();
    UpgradeState(UpgradeState const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Puv::internal
