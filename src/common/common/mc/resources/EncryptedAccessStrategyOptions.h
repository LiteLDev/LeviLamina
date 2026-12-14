#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EncryptedAccessStrategyOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkdcdcf7;
    ::ll::UntypedStorage<8, 8>  mUnkfcbc2b;
    ::ll::UntypedStorage<8, 24> mUnke77020;
    ::ll::UntypedStorage<1, 1>  mUnk366833;
    ::ll::UntypedStorage<8, 8>  mUnk1861c4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EncryptedAccessStrategyOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EncryptedAccessStrategyOptions& operator=(EncryptedAccessStrategyOptions const&);
    EncryptedAccessStrategyOptions();
    EncryptedAccessStrategyOptions(EncryptedAccessStrategyOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
