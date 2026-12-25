#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EncryptedAssetInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6e8f23;
    ::ll::UntypedStorage<1, 1>                     mUnkd6e57e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~EncryptedAssetInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EncryptedAssetInfo& operator=(EncryptedAssetInfo const&);
    EncryptedAssetInfo();
    EncryptedAssetInfo(EncryptedAssetInfo const&);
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
