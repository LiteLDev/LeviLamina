#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct InboxSummaryData {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkd883a9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkb6e89e;
    ::ll::UntypedStorage<8, 8>                     mUnk861a0d;
    ::ll::UntypedStorage<8, 8>                     mUnk56b48d;
    ::ll::UntypedStorage<1, 1>                     mUnkffded2;
    ::ll::UntypedStorage<1, 1>                     mUnkf4e4d7;
    ::ll::UntypedStorage<1, 1>                     mUnk5b2a59;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~InboxSummaryData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    InboxSummaryData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    InboxSummaryData& operator=(InboxSummaryData const&);
#endif

#if defined(LL_PLAT_A)
    InboxSummaryData& operator=(InboxSummaryData const&);
    InboxSummaryData(InboxSummaryData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events
