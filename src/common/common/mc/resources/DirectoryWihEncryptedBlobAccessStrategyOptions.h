#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DirectoryWihEncryptedBlobAccessStrategyOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkac58fb;
    ::ll::UntypedStorage<1, 1>  mUnk41ff54;
    ::ll::UntypedStorage<8, 8>  mUnkaca726;
    ::ll::UntypedStorage<8, 8>  mUnkf996fb;
    ::ll::UntypedStorage<8, 24> mUnk968a70;
    ::ll::UntypedStorage<8, 8>  mUnk9026ce;
    ::ll::UntypedStorage<8, 8>  mUnk9b5a79;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DirectoryWihEncryptedBlobAccessStrategyOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DirectoryWihEncryptedBlobAccessStrategyOptions& operator=(DirectoryWihEncryptedBlobAccessStrategyOptions const&);
    DirectoryWihEncryptedBlobAccessStrategyOptions();
#endif

#if defined(LL_PLAT_A)
    DirectoryWihEncryptedBlobAccessStrategyOptions& operator=(DirectoryWihEncryptedBlobAccessStrategyOptions const&);
    DirectoryWihEncryptedBlobAccessStrategyOptions();
    DirectoryWihEncryptedBlobAccessStrategyOptions(DirectoryWihEncryptedBlobAccessStrategyOptions const&);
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
