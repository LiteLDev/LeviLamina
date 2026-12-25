#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class FNV1Hasher64 : public ::ll::IndirectReturn<FNV1Hasher64> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7411f2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FNV1Hasher64() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FNV1Hasher64& operator=(FNV1Hasher64 const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock
