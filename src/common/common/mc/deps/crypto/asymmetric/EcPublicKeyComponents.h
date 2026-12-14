#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Crypto::Asymmetric {

struct EcPublicKeyComponents {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9937cd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7236e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EcPublicKeyComponents();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EcPublicKeyComponents& operator=(EcPublicKeyComponents const&);
    EcPublicKeyComponents();
    EcPublicKeyComponents(EcPublicKeyComponents const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Crypto::Asymmetric
