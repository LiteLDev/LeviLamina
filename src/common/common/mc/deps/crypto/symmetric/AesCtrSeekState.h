#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Crypto::Symmetric {

class AesCtrSeekState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1cdd42;
    ::ll::UntypedStorage<8, 8>                     mUnk454397;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint64 getOffsetWithinBlock() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AesCtrSeekState(::std::string, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AesCtrSeekState& operator=(AesCtrSeekState const&);
    AesCtrSeekState();
    // NOLINTEND
};

} // namespace Crypto::Symmetric
