#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct RowDisplayRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkec3868;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka174bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk28bb07;
    ::ll::UntypedStorage<4, 4>                     mUnk7d7e80;
    ::ll::UntypedStorage<4, 4>                     mUnk526ef9;
    ::ll::UntypedStorage<4, 4>                     mUnk1fea0a;
    ::ll::UntypedStorage<1, 1>                     mUnkd535d5;
    ::ll::UntypedStorage<1, 1>                     mUnk4326d1;
    ::ll::UntypedStorage<8, 24>                    mUnk3492fe;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~RowDisplayRecord();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RowDisplayRecord& operator=(RowDisplayRecord const&);
    RowDisplayRecord();
#endif

#if !defined(LL_PLAT_S)
    RowDisplayRecord& operator=(RowDisplayRecord const&);
    RowDisplayRecord();
    RowDisplayRecord(RowDisplayRecord const&);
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
