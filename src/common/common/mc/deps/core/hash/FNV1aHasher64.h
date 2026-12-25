#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class FNV1aHasher64 : public ::ll::IndirectReturn<FNV1aHasher64> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf19a00;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FNV1aHasher64() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FNV1aHasher64& operator=(FNV1aHasher64 const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock
