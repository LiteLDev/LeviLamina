#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct CreateSamplerCmd
#else
struct alignas(8) CreateSamplerCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk94141b;
    ::ll::UntypedStorage<4, 12> mUnk6fe830;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreateSamplerCmd& operator=(CreateSamplerCmd const&);
    CreateSamplerCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
