#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct EncryptionRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkb8485a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk443918;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk64130e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EncryptionRequest();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EncryptionRequest& operator=(EncryptionRequest const&);
    EncryptionRequest();
    EncryptionRequest(EncryptionRequest const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
