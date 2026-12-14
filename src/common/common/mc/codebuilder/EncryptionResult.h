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
#if defined(LL_PLAT_A)
    MCNAPI ~EncryptionResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EncryptionResult& operator=(EncryptionResult const&);
    EncryptionResult();
#endif

#if defined(LL_PLAT_A)
    EncryptionResult& operator=(EncryptionResult const&);
    EncryptionResult();
    EncryptionResult(EncryptionResult const&);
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

} // namespace CodeBuilder
