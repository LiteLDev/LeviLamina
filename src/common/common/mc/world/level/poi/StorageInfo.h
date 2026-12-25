#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Poi {

struct StorageInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk688569;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke3431a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StorageInfo();

#if !defined(LL_PLAT_A)
    MCNAPI ::Poi::StorageInfo& operator=(::Poi::StorageInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageInfo& operator=(StorageInfo const&);
    StorageInfo();
    StorageInfo(StorageInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Poi
