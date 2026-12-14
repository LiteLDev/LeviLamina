#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct PageDisplayRecord {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd041b4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4d1677;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkaefe61;
    ::ll::UntypedStorage<8, 8>                     mUnk5ea87c;
    ::ll::UntypedStorage<8, 24>                    mUnk133505;
    ::ll::UntypedStorage<8, 8>                     mUnk49a155;
    ::ll::UntypedStorage<8, 8>                     mUnka97f1a;
    ::ll::UntypedStorage<4, 4>                     mUnk28e6f7;
    ::ll::UntypedStorage<4, 4>                     mUnk123e54;
    ::ll::UntypedStorage<8, 8>                     mUnk435ce9;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PageDisplayRecord();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    PageDisplayRecord() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PageDisplayRecord& operator=(PageDisplayRecord const&);
#endif

#if defined(LL_PLAT_A)
    PageDisplayRecord& operator=(PageDisplayRecord const&);
    PageDisplayRecord(PageDisplayRecord const&);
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
