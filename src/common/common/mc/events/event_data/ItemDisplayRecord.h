#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct ItemDisplayRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9708ae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbd3747;
    ::ll::UntypedStorage<1, 1>                     mUnkda2605;
    ::ll::UntypedStorage<1, 1>                     mUnkb36690;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ItemDisplayRecord();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ItemDisplayRecord& operator=(ItemDisplayRecord const&);
    ItemDisplayRecord();
#endif

#if !defined(LL_PLAT_S)
    ItemDisplayRecord& operator=(ItemDisplayRecord const&);
    ItemDisplayRecord();
    ItemDisplayRecord(ItemDisplayRecord const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events
