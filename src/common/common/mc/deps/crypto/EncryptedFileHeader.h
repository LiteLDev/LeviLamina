#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Crypto {

union EncryptedFileHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 256> mUnkdeb916;
    ::ll::UntypedStorage<4, 256> mUnke724c9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EncryptedFileHeader& operator=(EncryptedFileHeader const&);
    EncryptedFileHeader();
#endif
    // NOLINTEND
};

} // namespace Crypto
