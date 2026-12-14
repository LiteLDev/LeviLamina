#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class FNV1aHasher32 : public ::ll::IndirectReturn<FNV1aHasher32> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd7df84;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FNV1aHasher32() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FNV1aHasher32& operator=(FNV1aHasher32 const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock
