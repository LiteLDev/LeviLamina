#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EncryptedZipAccessStrategyOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk39ff19;
    ::ll::UntypedStorage<8, 24> mUnk609194;
    ::ll::UntypedStorage<8, 8>  mUnk2bfe92;
    ::ll::UntypedStorage<8, 8>  mUnk7e4295;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EncryptedZipAccessStrategyOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EncryptedZipAccessStrategyOptions& operator=(EncryptedZipAccessStrategyOptions const&);
    EncryptedZipAccessStrategyOptions();
    EncryptedZipAccessStrategyOptions(EncryptedZipAccessStrategyOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
