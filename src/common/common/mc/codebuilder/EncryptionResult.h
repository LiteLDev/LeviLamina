#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct EncryptionResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk62cd61;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3229f8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk883eb3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EncryptionResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EncryptionResult& operator=(EncryptionResult const&);
    EncryptionResult();
    EncryptionResult(EncryptionResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
