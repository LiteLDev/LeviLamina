#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Crypto::Asymmetric {

struct RsaPublicKeyComponents {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd6b752;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd02979;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RsaPublicKeyComponents();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RsaPublicKeyComponents& operator=(RsaPublicKeyComponents const&);
    RsaPublicKeyComponents();
    RsaPublicKeyComponents(RsaPublicKeyComponents const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Crypto::Asymmetric
